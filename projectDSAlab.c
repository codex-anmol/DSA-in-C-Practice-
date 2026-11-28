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

// Courier Structure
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

// Priority Queue Structure
struct Package
{
    int id;
    int priority;
    int order;
};

struct Courier *head = NULL;

int nextID = 1006;

int queue[SIZE];
int front = -1, rear = -1;

struct Package pq[SIZE];
int count = 0;
int orderCounter = 0;


// Add Courier to Linked List
void insertCourier(int id, char customer[], char receiver[],
                   char address[], int priority,
                   char type[], char status[])
{
    struct Courier *newNode;

    newNode = (struct Courier*)malloc(sizeof(struct Courier));

    if(newNode == NULL)
        return;

    newNode->id = id;

    strcpy(newNode->customerName, customer);
    strcpy(newNode->receiverName, receiver);
    strcpy(newNode->address, address);
    strcpy(newNode->packageType, type);
    strcpy(newNode->status, status);

    newNode->priority = priority;
    newNode->next = NULL;

    if(head == NULL)
        head = newNode;
    else
    {
        struct Courier *temp = head;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
    }

    // Add Pending Packages to Queue
    if(strcmp(status, "Pending") == 0)
    {
        if(priority == 3)
        {
            if(front == -1)
                front = 0;

            queue[++rear] = id;
        }
        else
        {
            pq[count].id = id;
            pq[count].priority = priority;
            pq[count].order = orderCounter++;
            count++;
        }
    }
}


// Add New Courier
void addCourier()
{
    struct Courier *newNode;
    int choice;

    newNode = (struct Courier*)malloc(sizeof(struct Courier));

    if(newNode == NULL)
        return;

    newNode->id = nextID++;

    printf("\nEnter Customer Name: ");
    scanf(" %49[^\n]", newNode->customerName);

    printf("Enter Receiver Name: ");
    scanf(" %49[^\n]", newNode->receiverName);

    printf("Enter Address: ");
    scanf(" %99[^\n]", newNode->address);

    printf("\n1. Express\n2. Urgent\n3. Normal\n");
    printf("Select Package Type: ");
    scanf("%d", &choice);

    if(choice < 1 || choice > 3)
    {
        printf("Invalid Choice!\n");
        free(newNode);
        return;
    }

    if(choice == 1)
    {
        strcpy(newNode->packageType, "Express");
        newNode->priority = 1;
    }
    else if(choice == 2)
    {
        strcpy(newNode->packageType, "Urgent");
        newNode->priority = 2;
    }
    else
    {
        strcpy(newNode->packageType, "Normal");
        newNode->priority = 3;
    }

    strcpy(newNode->status, "Pending");
    newNode->next = NULL;

    if(head == NULL)
        head = newNode;
    else
    {
        struct Courier *temp = head;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
    }

    if(newNode->priority == 3)
    {
        if(front == -1)
            front = 0;

        queue[++rear] = newNode->id;
    }
    else
    {
        pq[count].id = newNode->id;
        pq[count].priority = newNode->priority;
        pq[count].order = orderCounter++;
        count++;
    }

    printf("\nCourier Added Successfully!");
    printf("\nCourier ID: %d\n", newNode->id);
}


// Display All Couriers
void displayCouriers()
{
    struct Courier *temp = head;

    if(temp == NULL)
    {
        printf("\nNo Records Found!\n");
        return;
    }

    printf("\n========== ALL COURIER RECORDS ==========\n");

    while(temp != NULL)
    {
        printf("\nCourier ID       : %d", temp->id);
        printf("\nCustomer Name    : %s", temp->customerName);
        printf("\nReceiver Name    : %s", temp->receiverName);
        printf("\nAddress          : %s", temp->address);
        printf("\nPackage Type     : %s", temp->packageType);

        if(temp->priority == 1)
            printf("\nPriority         : High");
        else if(temp->priority == 2)
            printf("\nPriority         : Medium");
        else
            printf("\nPriority         : Low");

        printf("\nDelivery Status  : %s\n", temp->status);

        printf("-----------------------------------------\n");

        temp = temp->next;
    }
}


// Search Courier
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


// Pending Deliveries
void pendingDeliveries()
{
    struct Courier *temp = head;
    int found = 0;

    printf("\n========== PENDING DELIVERIES ==========\n");

    while(temp != NULL)
    {
        if(strcmp(temp->status, "Pending") == 0)
        {
            printf("ID: %d | Name: %s | Type: %s\n",
                   temp->id,
                   temp->customerName,
                   temp->packageType);

            found = 1;
        }

        temp = temp->next;
    }

    if(!found)
        printf("No Pending Deliveries!\n");
}


// Delivery History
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
        printf("No Delivery History!\n");
}


// Schedule Deliveries
void scheduleDelivery()
{
    int i, j;
    struct Package temp;

    printf("\n========== DELIVERY SCHEDULE ==========\n");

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

    printf("\nPriority Deliveries:\n");

    for(i = 0; i < count; i++)
    {
        printf("Courier ID: %d | Priority: %d\n",
               pq[i].id, pq[i].priority);
    }

    printf("\nNormal Delivery Queue:\n");

    if(front != -1)
    {
        for(i = front; i <= rear; i++)
            printf("Courier ID: %d\n", queue[i]);
    }
}


// Deliver Next Package
void deliverPackage()
{
    int id = -1;
    int i, j;

    if(count > 0)
    {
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
        printf("\nNo Packages Available!\n");
        return;
    }

    struct Courier *temp = head;

    while(temp != NULL)
    {
        if(temp->id == id)
        {
            strcpy(temp->status, "Delivered");

            printf("\nPackage Delivered Successfully!\n");
            printf("Courier ID: %d\n", temp->id);
            printf("Customer: %s\n", temp->customerName);

            return;
        }

        temp = temp->next;
    }
}


// Delete Courier
void deleteCourier()
{
    int id;

    printf("\nEnter Courier ID: ");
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
        printf("Cannot Delete Pending Courier!\n");
        return;
    }

    if(prev == NULL)
        head = temp->next;
    else
        prev->next = temp->next;

    free(temp);

    printf("Courier Deleted Successfully!\n");
}


// Main Function
int main()
{
    int choice;

    // PRE-DEFINED DUMMY DATA OF FIVE PEOPLE

    insertCourier(1001, "Aarav Sharma", "Rohan Sharma",
                  "Jaipur Rajasthan", 3, "Normal", "Pending");

    insertCourier(1002, "Priya Verma", "Ananya Verma",
                  "New Delhi", 1, "Express", "Pending");

    insertCourier(1003, "Arjun Patel", "Karan Patel",
                  "Ahmedabad Gujarat", 2, "Urgent", "Pending");

    insertCourier(1004, "Meera Nair", "Anjali Nair",
                  "Kochi Kerala", 3, "Normal", "Delivered");

    insertCourier(1005, "Rohan Das", "Amit Das",
                  "Kolkata West Bengal", 1, "Express", "Pending");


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


    // Free Linked List Memory
    while(head != NULL)
    {
        struct Courier *temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}