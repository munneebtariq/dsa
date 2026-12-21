#include <stdio.h>
#define MAX 5

int q[MAX], front = -1, rear = -1;

int isFull(void) {
    return (rear + 1) % MAX == front;
}

int isEmpty(void) {
    return front == -1;
}

void enqueue(int value) {
    if (isFull()) {
        puts("Queue Overflow");
        return;
    }
    if (isEmpty()) front = 0;
    rear = (rear + 1) % MAX;
    q[rear] = value;
}

void dequeue(void) {
    if (isEmpty()) {
        puts("Queue Underflow");
        return;
    }
    printf("Dequeued: %d\n", q[front]);
    if (front == rear) front = rear = -1;
    else front = (front + 1) % MAX;
}

void display(void) {
    if (isEmpty()) {
        puts("Queue is empty");
        return;
    }
    printf("Queue: ");
    for (int i = front; ; i = (i + 1) % MAX) {
        printf("%d ", q[i]);
        if (i == rear) break;
    }
    puts("");
}

int main(void) {
    int ch, value;
    for (;;) {
        puts("1.Enqueue 2.Dequeue 3.Display 4.Exit");
        printf("Choice: ");
        if (scanf("%d", &ch) != 1) return 1;
        switch (ch) {
            case 1:
                printf("Value: ");
                if (scanf("%d", &value) != 1) return 1;
                enqueue(value);
                break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: return 0;
            default: puts("Invalid choice");
        }
    }
}
