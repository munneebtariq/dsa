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

    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Start with an actual element so all-negative arrays work too.
    int big = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > big) {
            big = arr[i];
        }
    }
    printf("Largest element: %d\n", big);
    return 0;
}
