 
#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *top = NULL;

void traversal(struct Node *ptr)
{
    if (ptr == NULL)
    {
        printf("Stack is Empty!!!\n");
    }
    else
    {
        printf("Stack elements are:\n");

        while (ptr != NULL)
        {
            printf("%d\n", ptr->data);
            ptr = ptr->next;
        }
    }
}

int isEmpty(struct Node *top)
{
    if (top == NULL)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int isFull(struct Node *top)
{
    struct Node *p = (struct Node *)malloc(sizeof(struct Node));

    if (p == NULL)
    {
        return 1;
    }
    else
    {
        free(p);
        return 0;
    }
}

struct Node *push(struct Node *top, int x)
{
    if (isFull(top))
    {
        printf("Stack Overflow!!!\n");
    }
    else
    {
        struct Node *n = (struct Node *)malloc(sizeof(struct Node));

        n->data = x;
        n->next = top;
        top = n;

        printf("%d inserted into the stack.\n", x);

        return top;
    }

    return top;
}

struct Node *pop(struct Node *tp)
{
    if (isEmpty(tp))
    {
        printf("Stack Underflow!!!\n");
        return tp;
    }
    else
    {
        struct Node *n = tp;
        tp = tp->next;

        printf("Deleted element is %d\n", n->data);

        free(n);

        return tp;
    }
}

 
int main()
{
    int choice, value;

    printf("\n--- STACK MENU (LINKED LIST) ---\n");
    printf("1. Insert\n");
    printf("2. Delete\n");
    printf("3. Display\n");
    printf("4. Exit\n");

    do
    {
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value to insert: ");
            scanf("%d", &value);

            top = push(top, value);
            break;

        case 2:
            top = pop(top);
            break;

        case 3:
            traversal(top);
            break;

        case 4:
            printf("Exiting program...\n");
            break;

        default:
            printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 4);

    while (top != NULL)
    {
        struct Node *temp = top;
        top = top->next;
        free(temp);
    }

    getch();
    return 0;
}
