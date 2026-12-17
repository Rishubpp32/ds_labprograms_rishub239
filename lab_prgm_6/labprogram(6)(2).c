#include <stdio.h>
#include <stdlib.h>

struct node {
    int val;
    struct node *link;
};

struct node *tos = NULL;
struct node *head = NULL, *tail = NULL;

void push(int v) {
    struct node *p = malloc(sizeof(struct node));
    p->val = v;
    p->link = tos;
    tos = p;
    printf("Pushed %d\n", v);
}

void pop(void) {
    if (tos == NULL) {
        printf("Cannot pop: stack underflow\n");
        return;
    }
    struct node *t = tos;
    tos = tos->link;
    printf("Popped %d\n", t->val);
    free(t);
}

void enqueue(int v) {
    struct node *p = malloc(sizeof(struct node));
    p->val = v;
    p->link = NULL;
    if (tail == NULL) {
        head = tail = p;
    } else {
        tail->link = p;
        tail = p;
    }
    printf("Enqueued %d\n", v);
}

void dequeue(void) {
    if (head == NULL) {
        printf("Cannot dequeue: queue is empty\n");
        return;
    }
    struct node *t = head;
    head = head->link;
    if (head == NULL)
        tail = NULL;
    printf("Dequeued %d\n", t->val);
    free(t);
}

void show(const char *label, struct node *start) {
    printf("%s: ", label);
    if (start == NULL) {
        printf("empty\n");
        return;
    }
    while (start != NULL) {
        printf("%d => ", start->val);
        start = start->link;
    }
    printf("NULL\n");
}

int main(void) {
    push(4);
    push(8);
    push(12);
    show("Stack", tos);
    pop();
    pop();
    pop();
    pop();
    show("Stack", tos);

    enqueue(101);
    enqueue(202);
    enqueue(303);
    show("Queue", head);
    dequeue();
    dequeue();
    dequeue();
    dequeue();
    show("Queue", head);
    return 0;
}
