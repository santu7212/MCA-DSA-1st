 
#include <stdio.h>

void input(int arr[], int n)
{
    printf("Enter %d array elements:\n", n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
}

int linearSearch(int arr[], int size, int element)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == element)
        {
            return i;
        }
    }

    return -1;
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

    printf("Enter element to search: ");
    scanf("%d", &element);

    int searchIndex = linearSearch(arr, size, element);

    if (searchIndex != -1)
    {
        printf("Element %d found at index %d", element, searchIndex);
    }
    else
    {
        printf("Element not found!");
    }

    return 0;
}
