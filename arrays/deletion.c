#include <stdio.h>

#define MAX_SIZE 100

int main(void) {
    int arr[MAX_SIZE];
    int size;

    printf("Enter size of array (1 to %d): ", MAX_SIZE);
    if (scanf("%d", &size) != 1 || size < 1 || size > MAX_SIZE) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter elements of array: ");
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid element.\n");
            return 1;
        }
    }

    int position;
    printf("Enter position (1 to %d): ", size);
    if (scanf("%d", &position) != 1 || position < 1 || position > size) {
        printf("Invalid position.\n");
        return 1;
    }
    int index = position - 1;

    // Shift the remaining elements left to fill the gap.
    for (int i = index; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    size--;
    if (size == 0) {
        printf("Array is empty.\n");
        return 0;
    }
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
