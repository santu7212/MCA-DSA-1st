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
    if (ptr->top == ptr->size-1)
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

void push(struct stack * ptr, int value ){
    if(isFull(ptr)){
        printf("Stack Overflow!!! \n");
    }else{
        ptr->top++;
        ptr->arr[ptr->top]=value;
    }
}

int pop (struct stack* ptr ){
    if(isEmpty(ptr)){
        printf("Stack underflow!!!");

    }else{
        int value=ptr->arr[ptr->top];
        ptr->top--;
        return value;
    }
}

int main()
{
    struct stack *sp = (struct stack *)malloc(sizeof(struct stack));
    sp->size = 10;
    sp->top = -1;
    sp->arr = (int *)malloc(sp->size * sizeof(int));
    printf("stack has been created successfully!! \n");

    printf(" Before pushing Full : %d \n" , isFull(sp));
    printf(" Before pushing Empty:  %d \n" , isEmpty(sp));
    push(sp,56);
    push(sp,56);
    push(sp,56);
    push(sp,56);
    push(sp,56);
    push(sp,56);
    push(sp,56);
    push(sp,56);
    push(sp,99);
    // push(sp,56);
    printf(" After pushing Full:  %d \n" , isFull(sp));
    printf(" After pushing Empty: %d \n" , isEmpty(sp));
    printf("popped %d from the stack \n",pop(sp));

    getch();
    return 0;
}