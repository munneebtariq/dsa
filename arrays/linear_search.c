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

    int target;
    printf("Enter value to find: ");
    if (scanf("%d", &target) != 1) {
        return 1;
    }

    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            printf("Found at position %d\n", i + 1);
            return 0;
        }
    }
    printf("Value not found.\n");
    return 0;
}
