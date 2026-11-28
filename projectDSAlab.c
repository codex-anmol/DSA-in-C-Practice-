/*Courier Delivery Scheduling System
DSA Concepts:-Queue,Priority Queue,Linked List*/
//Start the Program
//Display the Main Menu.
//Add New Courier Details.
//Assign a Unique Courier ID.
//Select Package Type (Normal / Express / Urgent).
//Store Courier Records using Linked List.
//Add Normal Packages to Queue.
//Add Urgent and Express Packages to Priority Queue.
//Schedule Deliveries According to Priority.
//Deliver the Next Available Package.
//Update Delivery Status (Pending / Delivered).
//Search Courier by ID.
//Display All Courier Records.
//Display Pending Deliveries.
//Display Delivery History.
//Exit the Program.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 100

// Structure for Courier Details
struct Courier
{
    int id;
    char customerName[50];
    char receiverName[50];
    char address[100];
    int priority;
    char packageType[20];
    char status[20];
    struct Courier *next;
};

// Structure for Priority Queue
struct Package
{
    int id;
    int priority;
    int order;
};

// Global Variables
struct Courier *head = NULL;

int nextID = 1001;

// Normal Delivery Queue
int queue[SIZE];
int front = -1, rear = -1;

// Priority Queue
struct Package pq[SIZE];
int count = 0;
int orderCounter = 0;


// 1. Add Courier to Linked List
void addCourier()
{
    struct Courier *newNode;
    newNode = (struct Courier*)malloc(sizeof(struct Courier));

    if(newNode == NULL)
    {
        printf("Memory Allocation Failed!\n");
        return;
    }

    newNode->id = nextID++;

    printf("\nEnter Customer Name: ");
    scanf(" %49[^\n]", newNode->customerName);

    printf("Enter Receiver Name: ");
    scanf(" %49[^\n]", newNode->receiverName);

    printf("Enter Delivery Address: ");
    scanf(" %99[^\n]", newNode->address);

    int choice;

    printf("\nSelect Package Type:\n");
    printf("1. Express\n");
    printf("2. Urgent\n");
    printf("3. Normal\n");

    printf("Enter Choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            strcpy(newNode->packageType, "Express");
            newNode->priority = 1;
            break;

        case 2:
            strcpy(newNode->packageType, "Urgent");
            newNode->priority = 2;
            break;

        case 3:
            strcpy(newNode->packageType, "Normal");
            newNode->priority = 3;
            break;

        default:
            printf("Invalid Package Type!\n");
            free(newNode);
            return;
    }

    strcpy(newNode->status, "Pending");

    newNode->next = NULL;

    if(head == NULL)
    {
        head = newNode;
    }
    else
    {
        struct Courier *temp = head;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
    }

    // Add package to appropriate delivery structure
    if(newNode->priority == 3)
    {
        if(rear == SIZE - 1)
        {
            printf("Normal Queue is Full!\n");
            return;
        }

        if(front == -1)
            front = 0;

        queue[++rear] = newNode->id;
    }
    else
    {
        if(count == SIZE)
        {
            printf("Priority Queue is Full!\n");
            return;
        }

        pq[count].id = newNode->id;
        pq[count].priority = newNode->priority;
        pq[count].order = orderCounter++;

        count++;
    }

    printf("\nCourier Added Successfully!\n");
    printf("Generated Courier ID: %d\n", newNode->id);
}


// 2. Display All Courier Records
void displayCouriers()
{
    struct Courier *temp = head;

    if(temp == NULL)
    {
        printf("\nNo Courier Records Found!\n");
        return;
    }

    printf("\n========== ALL COURIERS ==========\n");

    while(temp != NULL)
    {
        printf("\nCourier ID: %d", temp->id);
        printf("\nCustomer: %s", temp->customerName);
        printf("\nReceiver: %s", temp->receiverName);
        printf("\nAddress: %s", temp->address);
        printf("\nPackage: %s", temp->packageType);
        printf("\nStatus: %s", temp->status);
        printf("\n----------------------------------\n");

        temp = temp->next;
    }
}


// 3. Search Courier
void searchCourier()
{
    int id, found = 0;

    printf("\nEnter Courier ID: ");
    scanf("%d", &id);

    struct Courier *temp = head;

    while(temp != NULL)
    {
        if(temp->id == id)
        {
            printf("\nCourier Found!\n");
            printf("Customer: %s\n", temp->customerName);
            printf("Receiver: %s\n", temp->receiverName);
            printf("Address: %s\n", temp->address);
            printf("Package: %s\n", temp->packageType);
            printf("Status: %s\n", temp->status);

            found = 1;
            break;
        }

        temp = temp->next;
    }

    if(!found)
        printf("Courier Not Found!\n");
}


// 4. Display Pending Deliveries
void pendingDeliveries()
{
    struct Courier *temp = head;
    int found = 0;

    printf("\n========== PENDING DELIVERIES ==========\n");

    while(temp != NULL)
    {
        if(strcmp(temp->status, "Pending") == 0)
        {
            printf("ID: %d | Customer: %s | Type: %s\n",
                   temp->id, temp->customerName,
                   temp->packageType);

            found = 1;
        }

        temp = temp->next;
    }

    if(!found)
        printf("No Pending Deliveries!\n");
}


// 5. Display Delivery History
void deliveryHistory()
{
    struct Courier *temp = head;
    int found = 0;

    printf("\n========== DELIVERY HISTORY ==========\n");

    while(temp != NULL)
    {
        if(strcmp(temp->status, "Delivered") == 0)
        {
            printf("ID: %d | Customer: %s\n",
                   temp->id, temp->customerName);

            found = 1;
        }

        temp = temp->next;
    }

    if(!found)
        printf("No Delivered Packages!\n");
}


// 6. Schedule Delivery
void scheduleDelivery()
{
    int i, j;
    struct Package temp;

    if(count == 0 && front == -1)
    {
        printf("\nNo Packages Available!\n");
        return;
    }

    // Sort Priority Queue
    for(i = 0; i < count; i++)
    {
        for(j = i + 1; j < count; j++)
        {
            if(pq[i].priority > pq[j].priority ||
              (pq[i].priority == pq[j].priority &&
               pq[i].order > pq[j].order))
            {
                temp = pq[i];
                pq[i] = pq[j];
                pq[j] = temp;
            }
        }
    }

    printf("\n========== DELIVERY SCHEDULE ==========\n");

    for(i = 0; i < count; i++)
    {
        printf("Courier ID: %d | Priority: %d\n",
               pq[i].id, pq[i].priority);
    }

    if(front != -1)
    {
        printf("\nNormal Delivery Queue:\n");

        for(i = front; i <= rear; i++)
            printf("Courier ID: %d\n", queue[i]);
    }
}


// 7. Deliver Next Package
void deliverPackage()
{
    int id = -1;
    int i, j;

    // Priority packages are delivered first
    if(count > 0)
    {
        // Find the highest priority and earliest arrival
        int best = 0;

        for(i = 1; i < count; i++)
        {
            if(pq[i].priority < pq[best].priority ||
              (pq[i].priority == pq[best].priority &&
               pq[i].order < pq[best].order))
            {
                best = i;
            }
        }

        id = pq[best].id;

        for(j = best; j < count - 1; j++)
            pq[j] = pq[j + 1];

        count--;
    }
    else if(front != -1 && front <= rear)
    {
        id = queue[front++];

        if(front > rear)
        {
            front = -1;
            rear = -1;
        }
    }
    else
    {
        printf("\nNo Packages Available for Delivery!\n");
        return;
    }

    struct Courier *temp = head;

    while(temp != NULL)
    {
        if(temp->id == id)
        {
            if(strcmp(temp->status, "Pending") == 0)
            {
                strcpy(temp->status, "Delivered");

                printf("\nPackage Delivered Successfully!\n");
                printf("Courier ID: %d\n", temp->id);
                printf("Customer: %s\n", temp->customerName);
            }

            return;
        }

        temp = temp->next;
    }
}


// 8. Delete Courier Record
void deleteCourier()
{
    int id;

    printf("\nEnter Courier ID to Delete: ");
    scanf("%d", &id);

    struct Courier *temp = head;
    struct Courier *prev = NULL;

    while(temp != NULL && temp->id != id)
    {
        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Courier Not Found!\n");
        return;
    }

    if(strcmp(temp->status, "Pending") == 0)
    {
        printf("Cannot delete a pending courier!\n");
        return;
    }

    if(prev == NULL)
        head = temp->next;
    else
        prev->next = temp->next;

    free(temp);

    printf("Courier Record Deleted Successfully!\n");
}


// 9. Main Function
int main()
{
    int choice;

    do
    {
        printf("\n========================================\n");
        printf("    COURIER DELIVERY SCHEDULING SYSTEM\n");
        printf("========================================\n");

        printf("1. Add New Courier\n");
        printf("2. Display All Couriers\n");
        printf("3. Schedule Deliveries\n");
        printf("4. Deliver Next Package\n");
        printf("5. Search Courier\n");
        printf("6. View Pending Deliveries\n");
        printf("7. View Delivery History\n");
        printf("8. Delete Courier Record\n");
        printf("9. Exit\n");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addCourier();
                break;

            case 2:
                displayCouriers();
                break;

            case 3:
                scheduleDelivery();
                break;

            case 4:
                deliverPackage();
                break;

            case 5:
                searchCourier();
                break;

            case 6:
                pendingDeliveries();
                break;

            case 7:
                deliveryHistory();
                break;

            case 8:
                deleteCourier();
                break;

            case 9:
                printf("\nThank You for Using Our System!\n");
                break;

            default:
                printf("\nInvalid Choice! Try Again.\n");
        }

    } while(choice != 9);

    // Free remaining linked list memory
    struct Courier *temp;

    while(head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}