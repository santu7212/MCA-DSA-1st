 
#include <stdio.h>
#include<conio.h>

void input(int arr[], int n)
{
    printf("Enter %d array elements:\n", n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
}

void display(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int indDeletion(int arr[], int size, int element)
{
    int index = -1;

    // Search element
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == element)
        {
            index = i;
            break;
        }
    }

    // Element not found
    if (index == -1)
    {
        return -1;
    }

    // Shift elements to the left
    for (int i = index; i < size - 1; i++)
    {
        arr[i] = arr[i + 1];
    }

    return 1;
}

int main()
{
    int arr[100];
    int size, element;

    printf("Enter array size: ");
    scanf("%d", &size);

    if (size <= 0 || size > 100)
    {
        printf("Invalid array size!");
        return -1;
    }

    input(arr, size);

    printf("\nOriginal array: ");
    display(arr, size);

    printf("Enter element to delete: ");
    scanf("%d", &element);

    int result = indDeletion(arr, size, element);

    if (result == 1)
    {
        size = size - 1;

        // printf("Element deleted successfully!\n");
        printf("Updated array: ");
        display(arr, size);
    }
    else
    {
        printf("Element not found!");
    }
    getch();

    return 0;
}
