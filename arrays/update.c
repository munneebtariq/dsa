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

    int position, value;
    printf("Position and new value: ");
    if (scanf("%d%d", &position, &value) != 2 || position < 1 || position > size) {
        puts("Invalid input");
        return 1;
    }
    arr[position - 1] = value;

    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
