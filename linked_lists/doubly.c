#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
    struct Node *prev;
} Node;

void clear(Node *head) {
    while (head) {
        Node *next = head->next;
        free(head);
        head = next;
    }
}

int create(Node **head, int n) {
    Node *first = NULL, *tail = NULL;
    for (int i = 0; i < n; i++) {
        int value;
        printf("Enter value %d: ", i + 1);
        if (scanf("%d", &value) != 1) {
            clear(first);
            return 0;
        }
        Node *t = malloc(sizeof *t);
        if (!t) {
            clear(first);
            return 0;
        }
        t->data = value;
        if (tail) tail->next = t;
        else first = t;
        t->prev = tail;
        t->next = NULL;
        tail = t;
    }
    clear(*head);
    *head = first;
    return 1;
}

Node *insert(Node *head, int value, int pos) {
    Node *prev = NULL, *p = head;
    for (int i = 1; i < pos && p; i++) {
        prev = p;
        p = p->next;
        if (!p && i < pos - 1) {
            puts("Invalid position");
            return head;
        }
    }
    if (pos < 1 || (!head && pos != 1)) {
        puts("Invalid position");
        return head;
    }
    Node *t = malloc(sizeof *t);
    if (!t) {
        puts("Allocation failed");
        return head;
    }
    t->data = value;
    t->next = p;
    t->prev = prev;
    if (p) p->prev = t;
    if (prev) prev->next = t;
    else head = t;
    return head;
}

Node *deleteValue(Node *head, int value) {
    Node *p = head, *prev = NULL;
    while (p && p->data != value) {
        prev = p;
        p = p->next;
    }
    if (!p) {
        puts("Value not found");
        return head;
    }
    if (prev) prev->next = p->next;
    else head = p->next;
    if (p->next) p->next->prev = prev;
    free(p);
    return head;
}

void traverse(Node *head) {
    if (!head) {
        puts("List empty");
        return;
    }
    Node *last = NULL;
    printf("Forward: NULL <-> ");
    for (Node *p = head; p; p = p->next) {
        printf("%d <-> ", p->data);
        last = p;
    }
    puts("NULL");
    printf("Backward: NULL <-> ");
    for (Node *p = last; p; p = p->prev) printf("%d <-> ", p->data);
    puts("NULL");
}

int main(void) {
    Node *head = NULL;
    int ch, value, pos, n;
    for (;;) {
        puts("1.Create 2.Insert 3.Delete 4.Traverse 5.Exit");
        printf("Choice: ");
        if (scanf("%d", &ch) != 1) break;
        if (ch == 1) {
            printf("How many nodes? ");
            if (scanf("%d", &n) != 1) break;
            if (n < 0) puts("Invalid size");
            else if (!create(&head, n)) break;
        } else if (ch == 2) {
            printf("Value and position (from 1): ");
            if (scanf("%d%d", &value, &pos) != 2) break;
            head = insert(head, value, pos);
        } else if (ch == 3) {
            printf("Value to delete: ");
            if (scanf("%d", &value) != 1) break;
            head = deleteValue(head, value);
        } else if (ch == 4) {
            traverse(head);
        } else if (ch == 5) {
            clear(head);
            return 0;
        } else {
            puts("Invalid choice");
        }
    }
    clear(head);
    puts("Input or allocation failed");
    return 1;
}
