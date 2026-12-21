#include <stdio.h>

#define MAX_SIZE 100

int main(void) {
    int arr[MAX_SIZE];
    int size;

    printf("Enter size of array (0 to %d): ", MAX_SIZE);
    if (scanf("%d", &size) != 1 || size < 0 || size > MAX_SIZE) {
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

    int count;
    printf("Size of second array: ");
    if (scanf("%d", &count) != 1 || count < 0 || count > MAX_SIZE - size) {
        puts("Invalid size");
        return 1;
    }
    printf("Enter second array: ");
    for (int i = 0; i < count; i++) {
        if (scanf("%d", &arr[size + i]) != 1) return 1;
    }
    size += count;

    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
