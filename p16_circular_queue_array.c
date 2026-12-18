
#include <stdio.h>
#include <stdlib.h>

struct circularQueue
{
    int size;
    int f;
    int r;
    int *arr;
};

int isEmpty(struct circularQueue *q)
{
    if (q->r == q->f)
    {
        return 1;
    }
    return 0;
}

int isFull(struct circularQueue *q)
{
    if ((q->r + 1) % q->size == q->f)
    {
        return 1;
    }
    return 0;
}

void enqueue(struct circularQueue *q, int val)
{
    if (isFull(q))
    {
        printf("This Queue is full!\n");
    }
    else
    {
        q->r = (q->r + 1) % q->size;
        q->arr[q->r] = val;
        printf("Enqueued element: %d\n", val);
    }
}

int dequeue(struct circularQueue *q)
{
    int a = -1;

    if (isEmpty(q))
    {
        printf("This Queue is empty!\n");
    }
    else
    {
        q->f = (q->f + 1) % q->size;
        a = q->arr[q->f];
    }

    return a;
}

void display(struct circularQueue *q)
{
    if (isEmpty(q))
    {
        printf("Queue is empty!\n");
    }
    else
    {
        int i = (q->f + 1) % q->size;

        printf("Circular Queue elements:\n");

        while (i != (q->r + 1) % q->size)
        {
            printf("%d ", q->arr[i]);
            i = (i + 1) % q->size;
        }

        printf("\n");
    }
}

int main()
{
    struct circularQueue q;
    int choice, value;

    q.size = 5;
    q.f = q.r = 0;

    q.arr = (int *)malloc(q.size * sizeof(int));

    if (q.arr == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("\n--- CIRCULAR QUEUE MENU ---\n");
    printf("1. Insert\n");
    printf("2. Delete\n");
    printf("3. Display\n");
    printf("4. Exit\n");

    do
    {
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value to insert: ");
            scanf("%d", &value);
            enqueue(&q, value);
            break;

        case 2:
            value = dequeue(&q);

            if (value != -1)
            {
                printf("Deleted element: %d\n", value);
            }
            break;

        case 3:
            display(&q);
            break;

        case 4:
            printf("Exiting program...\n");
            break;

        default:
            printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 4);

    free(q.arr);

    return 0;
}
