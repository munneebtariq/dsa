#include <stdio.h>

#define MAX_SIZE 100

int main(void) {
    int arr[MAX_SIZE + 1];
    int size;

    printf("Enter size of array (0 to %d): ", MAX_SIZE);
    if (scanf("%d", &size) != 1 || size < 0 || size > MAX_SIZE) {
        printf("Invalid size.\n");
        return 1;
    }

    if (size > 0) {
        printf("Enter elements of array: ");
    }
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid element.\n");
            return 1;
        }
    }

    int position;
    printf("Enter position (1 to %d): ", size + 1);
    if (scanf("%d", &position) != 1 || position < 1 || position > size + 1) {
        printf("Invalid position.\n");
        return 1;
    }
    int index = position - 1;
    int value;
    printf("Enter value to insert: ");
    if (scanf("%d", &value) != 1) {
        return 1;
    }

    // Start at the end so shifting right preserves each value.
    for (int i = size; i > index; i--) {
        arr[i] = arr[i - 1];
    }
    arr[index] = value;
    size++;
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
