#include <stdio.h>
#define MAX 5

int stack[MAX], top = -1;

void push(int value) {
    if (top == MAX - 1) puts("Stack Overflow");
    else stack[++top] = value;
}

void pop(void) {
    if (top == -1) {
        puts("Stack Underflow");
        return;
    }
    printf("Popped: %d\n", stack[top]);
    top--;
}

void peek(void) {
    if (top == -1) puts("Stack is empty");
    else printf("Top element: %d\n", stack[top]);
}

void display(void) {
    if (top == -1) {
        puts("Stack is empty");
        return;
    }
    printf("Stack (top to bottom): ");
    for (int i = top; i >= 0; i--) printf("%d ", stack[i]);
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
            return 0;
        } else puts("Invalid choice");
    }
    return 1;
}
