#include <stdio.h>
#include <string.h>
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

void selection(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min]) min = j;
        }
        swap(&a[i], &a[min]);
    }
}

int partition(int a[], int lo, int hi) {
    int pivot = a[hi], i = lo;
    for (int j = lo; j < hi; j++) {
        if (a[j] < pivot) {
            swap(&a[i], &a[j]);
            i++;
        }
    }
    swap(&a[i], &a[hi]);
    return i;
}

void quick(int a[], int lo, int hi) {
    if (lo >= hi) return;
    int p = partition(a, lo, hi);
    quick(a, lo, p - 1);
    quick(a, p + 1, hi);
}

void insertion(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int key = a[i], j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

void merge(int a[], int left, int mid, int right) {
    int temp[MAX];
    int i = left, j = mid + 1, k = left;
    while (i <= mid && j <= right) {
        if (a[i] <= a[j]) temp[k++] = a[i++];
        else temp[k++] = a[j++];
    }
    while (i <= mid) temp[k++] = a[i++];
    while (j <= right) temp[k++] = a[j++];
    for (i = left; i <= right; i++) a[i] = temp[i];
}

void mergeSort(int a[], int left, int right) {
    if (left >= right) return;
    int mid = left + (right - left) / 2;
    mergeSort(a, left, mid);
    mergeSort(a, mid + 1, right);
    merge(a, left, mid, right);
}

void heapify(int a[], int n, int i) {
    int largest = i, left = 2 * i + 1, right = left + 1;
    if (left < n && a[left] > a[largest]) largest = left;
    if (right < n && a[right] > a[largest]) largest = right;
    if (largest != i) {
        swap(&a[i], &a[largest]);
        heapify(a, n, largest);
    }
}

void heap(int a[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--) heapify(a, n, i);
    for (int i = n - 1; i > 0; i--) {
        swap(&a[0], &a[i]);
        heapify(a, i, 0);
    }
}

void print(int a[], int n) {
    printf("Sorted: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    puts("");
}

int main(void) {
    int a[MAX], n, orig[MAX], ch;
    printf("Enter number of elements (1 to 100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &orig[i]) != 1) return 1;
    }

    for (;;) {
        puts("1.Bubble 2.Selection 3.Quick 4.Insertion 5.Merge 6.Heap 7.Exit");
        printf("Choice: ");
        if (scanf("%d", &ch) != 1) return 1;
        if (ch == 7) return 0;
        // Start every algorithm with the same unsorted input.
        memcpy(a, orig, sizeof(int) * n);
        switch (ch) {
            case 1: bubble(a, n); break;
            case 2: selection(a, n); break;
            case 3: quick(a, 0, n - 1); break;
            case 4: insertion(a, n); break;
            case 5: mergeSort(a, 0, n - 1); break;
            case 6: heap(a, n); break;
            default: puts("Invalid choice"); continue;
        }
        print(a, n);
    }
}
