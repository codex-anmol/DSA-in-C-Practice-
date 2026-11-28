/*A Priority Queue is a linear data structure in which every element is assigned a priority, and elements are processed according to their priority rather than their insertion order.
- Higher-priority elements are deleted first.
- If two elements have the same priority, they can be processed in FIFO order.
- It follows the concept of priority-based processing*/

#include <stdio.h>

#define SIZE 5

int queue[SIZE];
int priority[SIZE];
int count = 0;

// Insert operation
void insert()
{
    int value, p;

    if (count == SIZE)
    {
        printf("\nPriority Queue is Full!");
        return;
    }

    printf("\nEnter value: ");
    scanf("%d", &value);

    printf("Enter priority (1 = Highest): ");
    scanf("%d", &p);

    queue[count] = value;
    priority[count] = p;

    count++;

    printf("\nElement inserted successfully!");
}

// Delete operation
void delete()
{
    if (count == 0)
    {
        printf("\nPriority Queue is Empty!");
        return;
    }

    int highest = 0;

    for (int i = 1; i < count; i++)
    {
        if (priority[i] < priority[highest])
        {
            highest = i;
        }
    }

    printf("\nDeleted Element: %d", queue[highest]);

    for (int i = highest; i < count - 1; i++)
    {
        queue[i] = queue[i + 1];
        priority[i] = priority[i + 1];
    }

    count--;
}

// Display operation
void display()
{
    if (count == 0)
    {
        printf("\nPriority Queue is Empty!");
        return;
    }

    printf("\nValue\tPriority\n");

    for (int i = 0; i < count; i++)
    {
        printf("%d\t%d\n", queue[i], priority[i]);
    }
}

// Peek operation
void peek()
{
    if (count == 0)
    {
        printf("\nPriority Queue is Empty!");
        return;
    }

    int highest = 0;

    for (int i = 1; i < count; i++)
    {
        if (priority[i] < priority[highest])
        {
            highest = i;
        }
    }

    printf("\nHighest Priority Element: %d", queue[highest]);
}

// Main function
int main()
{
    int choice;

    do
    {
        printf("\n\n--- PRIORITY QUEUE ---");
        printf("\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Display");
        printf("\n4. Peek");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert();
                break;

            case 2:
                delete();
                break;

            case 3:
                display();
                break;

            case 4:
                peek();
                break;

            case 5:
                printf("\nExiting Program...");
                break;

            default:
                printf("\nInvalid Choice!");
        }

    } while (choice != 5);

    return 0;
}
