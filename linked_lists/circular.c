#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

void clear(Node *head) {
    if (!head) return;
    // Break the circle before freeing the nodes.
    Node *last = head;
    while (last->next != head) last = last->next;
    last->next = NULL;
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
        t->next = first;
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
        if (p == head) p = NULL;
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
    if (!head) {
        t->next = t;
        return t;
    }
    if (!prev) {
        Node *last = head;
        while (last->next != head) last = last->next;
        t->next = head;
        last->next = t;
        return t;
    }
    t->next = prev->next;
    prev->next = t;
    return head;
}

Node *deleteValue(Node *head, int value) {
    Node *p = head, *prev = NULL;
    while (p && p->data != value) {
        prev = p;
        p = p->next;
        if (p == head) p = NULL;
    }
    if (!p) {
        puts("Value not found");
        return head;
    }
    if (p->next == p) {
        head = NULL;
    } else if (p == head) {
        Node *last = head;
        while (last->next != head) last = last->next;
        head = p->next;
        last->next = head;
    } else {
        prev->next = p->next;
    }
    free(p);
    return head;
}

void traverse(Node *head) {
    if (!head) {
        puts("List empty");
        return;
    }
    Node *p = head;
    do {
        printf("%d -> ", p->data);
        p = p->next;
    } while (p != head);
    puts("(back to head)");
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
