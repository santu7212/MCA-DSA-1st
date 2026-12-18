
#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *f = NULL;
struct Node *r = NULL;

void traversal(struct Node *ptr)
{
    printf("\nPrinting the elements of the linked list\n");

    if (ptr == NULL)
    {
        printf("Queue is Empty!!\n");
    }

    while (ptr != NULL)
    {
        printf("\n Element: %d\n", ptr->data);
        ptr = ptr->next;
    }
}

void enqueue(int val)
{
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));

    if (n == NULL)
    {
        printf("Queue is Full!!\n");
    }
    else
    {
        n->data = val;
        n->next = NULL;

        if (f == NULL)
        {
            f = r = n;
        }
        else
        {
            r->next = n;
            r = n;
        }

        printf("%d inserted into the queue.\n", val);
    }
}

int dequeue()
{
    int val = -1;
    struct Node *ptr;

    if (f == NULL)
    {
        printf("Queue is Empty!!\n");
    }
    else
    {
        ptr = f;
        f = f->next;

        val = ptr->data;
        free(ptr);

        if (f == NULL)
        {
            r = NULL;
        }
    }

    return val;
}

int main()
{
    int choice, value;

    printf("\n\n--- QUEUE MENU ---\n");
    printf("1. Insert\n");
    printf("2. Delete\n");
    printf("3. Display\n");
    printf("4. Exit\n");

    do
    {
        printf(" Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value to insert: ");
            scanf("%d", &value);

            enqueue(value);
            break;

        case 2:
            value = dequeue();

            if (value != -1)
            {
                printf("Deleted element is %d\n", value);
            }
            break;

        case 3:
            traversal(f);
            break;

        case 4:
            printf("Exiting program...\n");
            break;

        default:
            printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 4);

    getch();
    return 0;
}
