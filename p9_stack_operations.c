// #include <stdio.h>
// #include <conio.h>
// #include <stdlib.h>

// struct stack
// {
//     int size;
//     int top;
//     int *arr;
// };

// int isFull(struct stack *ptr)
// {
//     if (ptr->top == ptr->size-1)
//     {
//         return 1;
//     }
//     else
//     {
//         return 0;
//     }
    
// }

// int isEmpty(struct stack *ptr)
// {
//     if (ptr->top == -1)
//     {
//         return 1;
//     }
//     else
//     {
//         return 0;
//     }
// }

// void push(struct stack * ptr, int value ){
//     if(isFull(ptr)){
//         printf("Stack Overflow!!! \n");
//     }else{
//         ptr->top++;
//         ptr->arr[ptr-> top]=value;
//     }
// }

// int pop (struct stack* ptr ){
//     if(isEmpty(ptr)){
//         printf("Stack underflow!!!");

//     }else{
//         int value=ptr->arr[ptr->top];
//         ptr->top--;
//         return value;
//     }
// }

// int main()
// {
//     struct stack *sp = (struct stack *)malloc(sizeof(struct stack));
//     sp->size = 10;
//     sp->top = -1;
//     sp->arr = (int *)malloc(sp->size * sizeof(int));
//     printf("stack has been created successfully!! \n");

//     printf(" Before pushing Full : %d \n" , isFull(sp));
//     printf(" Before pushing Empty:  %d \n" , isEmpty(sp));
//     push(sp,56);
//     push(sp,56);
//     push(sp,56);
//     push(sp,56);
//     push(sp,56);
//     push(sp,56);
//     push(sp,56);
//     push(sp,56);
//     push(sp,99);
//     // push(sp,56);
//     printf(" After pushing Full:  %d \n" , isFull(sp));
//     printf(" After pushing Empty: %d \n" , isEmpty(sp));
//     printf("popped %d from the stack \n",pop(sp));

//     getch();
//     return 0;
// }





#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct stack
{
    int size;
    int top;
    int *arr;
};

int isFull(struct stack *ptr)
{
    if (ptr->top == ptr->size - 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int isEmpty(struct stack *ptr)
{
    if (ptr->top == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

void push(struct stack *ptr, int value)
{
    if (isFull(ptr))
    {
        printf("Stack Overflow!!!\n");
    }
    else
    {
        ptr->top++;
        ptr->arr[ptr->top] = value;
        printf("%d pushed into the stack.\n", value);
    }
}

int pop(struct stack *ptr)
{
    if (isEmpty(ptr))
    {
        printf("Stack Underflow!!!\n");
        return -1;
    }
    else
    {
        int value = ptr->arr[ptr->top];
        ptr->top--;
        return value;
    }
}

void display(struct stack *ptr)
{
    if (isEmpty(ptr))
    {
        printf("Stack is Empty!!!\n");
    }
    else
    {
        printf("Stack elements are:\n");

        for (int i = ptr->top; i >= 0; i--)
        {
            printf("%d\n", ptr->arr[i]);
        }
    }
}

int main()
{
    struct stack *sp = (struct stack *)malloc(sizeof(struct stack));

    sp->size = 10;
    sp->top = -1;
    sp->arr = (int *)malloc(sp->size * sizeof(int));

    printf("Stack has been created successfully!!\n");

    int choice, value;

    do
    {
        printf("\n\n--- STACK MENU ---\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Check isFull\n");
        printf("5. Check isEmpty\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &value);
                push(sp, value);
                break;

            case 2:
                value = pop(sp);

                if (value != -1)
                {
                    printf("Popped %d from the stack.\n", value);
                }
                break;

            case 3:
                display(sp);
                break;

            case 4:
                if (isFull(sp))
                {
                    printf("Stack is Full.\n");
                }
                else
                {
                    printf("Stack is not Full.\n");
                }
                break;

            case 5:
                if (isEmpty(sp))
                {
                    printf("Stack is Empty.\n");
                }
                else
                {
                    printf("Stack is not Empty.\n");
                }
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 6);

    free(sp->arr);
    free(sp);

    return 0;
}
