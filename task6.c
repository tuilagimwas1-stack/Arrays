/*#include <stdio.h>

void insertValue(int arr[], int size, int value, int position) {
    for (int i = size; i > position; i--) {
        arr[i] = arr[i - 1];
    }
    arr[position] = value;
}

int main() {
    int size, value, position;

    printf("Input the size of array: ");
    scanf("%d", &size);

    int arr[size + 1];

    printf("Input %d elements in the array:\n", size);
    for (int i = 0; i < size; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    printf("Input the value to be inserted: ");
    scanf("%d", &value);

    printf("Input the Position, where the value to be inserted: ");
    scanf("%d", &position);

    printf("The current list of the array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    insertValue(arr, size, value, position);

    printf("After Insert the element the new list is: ");
    for (int i = 0; i <= size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}*/

