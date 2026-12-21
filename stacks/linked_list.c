#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *top = NULL;

void push(int value) {
    Node *t = malloc(sizeof *t);
    if (!t) {
        puts("Allocation failed");
        return;
    }
    t->data = value;
    t->next = top;
    top = t;
}

void removeTop(void) {
    Node *t = top;
    top = top->next;
    free(t);
}

void pop(void) {
    if (!top) {
        puts("Stack Underflow");
        return;
    }
    printf("Popped: %d\n", top->data);
    removeTop();
}

void peek(void) {
    if (!top) puts("Stack is empty");
    else printf("Top element: %d\n", top->data);
}

void display(void) {
    if (!top) {
        puts("Stack is empty");
        return;
    }
    printf("Stack (top to bottom): ");
    for (Node *p = top; p; p = p->next) printf("%d ", p->data);
    puts("");
}

int main(void) {
    int ch, value;
    for (;;) {
        puts("1.Push 2.Pop 3.Peek 4.Display 5.Exit");
        printf("Choice: ");
        if (scanf("%d", &ch) != 1) break;
        if (ch == 1) {
            printf("Value: ");
            if (scanf("%d", &value) != 1) break;
            push(value);
        } else if (ch == 2) pop();
        else if (ch == 3) peek();
        else if (ch == 4) display();
        else if (ch == 5) {
            while (top) removeTop();
            return 0;
        } else puts("Invalid choice");
    }
    while (top) removeTop();
    return 1;
}
