 
#include <stdio.h>

void input(int arr[], int n) {
    printf("Enter %d array elements:\n", n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
}

void display(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int indInsertion(int arr[], int size, int element, int capacity, int index) {

    if (size >= capacity || index < 0 || index > size) {
        return -1;
    }

    for (int i = size - 1; i >= index; i--) {
        arr[i + 1] = arr[i];
    }

    arr[index] = element;

    return 1;
}

int main() {

    int arr[100];
    int size, index, element;

    printf("Enter array size: ");
    scanf("%d", &size);

    if (size < 0 || size >= 100) {
        printf("Invalid size!");
        return 1;
    }

    input(arr, size);

    printf("Original array: ");
    display(arr, size);

    printf("Enter index: ");
    scanf("%d", &index);

    printf("Enter element: ");
    scanf("%d", &element);

    if (indInsertion(arr, size, element, 100, index) == 1) {
        size++;
        printf("After insertion: ");
        display(arr, size);
    }
    else {
        printf("Insertion failed!");
    }

    return 0;
}
