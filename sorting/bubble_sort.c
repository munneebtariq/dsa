#include <stdio.h>
#define MAX 100

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void bubble(int a[], int n) {
    for (int end = n - 1; end > 0; end--) {
        for (int j = 0; j < end; j++) {
            if (a[j] > a[j + 1]) swap(&a[j], &a[j + 1]);
        }
    }
}

void print(int a[], int n) {
    printf("Sorted: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    puts("");
}

int main(void) {
    int a[MAX], n;
    printf("Enter number of elements (1 to 100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) return 1;
    }

    bubble(a, n);
    print(a, n);
    return 0;
}
