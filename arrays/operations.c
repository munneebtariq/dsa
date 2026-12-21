#include <stdio.h>
#define MAX 100

int a[MAX], n = 0;

void traverse(void) {
    if (n == 0) {
        puts("Array is empty");
        return;
    }
    printf("Array: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    puts("");
}

void insert(int index, int value) {
    if (n == MAX || index < 0 || index > n) {
        puts("Invalid insertion");
        return;
    }
    for (int i = n; i > index; i--) a[i] = a[i - 1];
    a[index] = value;
    n++;
}

void deleteAt(int index) {
    if (index < 0 || index >= n) {
        puts("Invalid deletion");
        return;
    }
    for (int i = index; i < n - 1; i++) a[i] = a[i + 1];
    n--;
}

int search(int key) {
    for (int i = 0; i < n; i++) {
        if (a[i] == key) return i;
    }
    return -1;
}

void update(int index, int value) {
    if (index < 0 || index >= n) puts("Invalid index");
    else a[index] = value;
}

void sort(void) {
    for (int end = n - 1; end > 0; end--) {
        for (int j = 0; j < end; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

void reverse(void) {
    for (int i = 0; i < n / 2; i++) {
        int temp = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = temp;
    }
}

int mergeWith(void) {
    int m;
    printf("Size of second array: ");
    if (scanf("%d", &m) != 1) return 0;
    if (m < 0 || m > MAX - n) {
        puts("Invalid size");
        return 1;
    }
    printf("Enter %d elements: ", m);
    for (int i = 0; i < m; i++) {
        if (scanf("%d", &a[n + i]) != 1) return 0;
    }
    n += m;
    return 1;
}

int main(void) {
    int ch, index, value;
    for (;;) {
        puts("1.Traverse  2.Insert  3.Delete  4.Search");
        puts("5.Update    6.Sort    7.Reverse 8.Merge  9.Exit");
        printf("Choice: ");
        if (scanf("%d", &ch) != 1) return 1;
        switch (ch) {
            case 1: traverse(); break;
            case 2:
            case 5:
                printf("Index (from 0) and value: ");
                if (scanf("%d%d", &index, &value) != 2) return 1;
                if (ch == 2) insert(index, value);
                else update(index, value);
                break;
            case 3:
                printf("Index (from 0): ");
                if (scanf("%d", &index) != 1) return 1;
                deleteAt(index);
                break;
            case 4:
                printf("Value: ");
                if (scanf("%d", &value) != 1) return 1;
                index = search(value);
                if (index < 0) puts("Not found");
                else printf("Found at index %d\n", index);
                break;
            case 6: sort(); puts("Array sorted"); break;
            case 7: reverse(); puts("Array reversed"); break;
            case 8: if (!mergeWith()) return 1; break;
            case 9: return 0;
            default: puts("Invalid choice");
        }
    }
}
