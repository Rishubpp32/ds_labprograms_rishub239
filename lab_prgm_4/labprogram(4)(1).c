#include <stdio.h>
#include <stdlib.h>

struct node {
    int val;
    struct node *link;
};

struct node *start = NULL;

struct node *make(int v) {
    struct node *p = malloc(sizeof(struct node));
    p->val = v;
    p->link = NULL;
    return p;
}

void add_front(int v) {
    struct node *p = make(v);
    p->link = start;
    start = p;
}

void add_back(int v) {
    struct node *p = make(v);
    if (start == NULL) {
        start = p;
        return;
    }
    struct node *t = start;
    while (t->link != NULL)
        t = t->link;
    t->link = p;
}

void add_at(int v, int pos) {
    if (pos <= 1) {
        add_front(v);
        return;
    }
    struct node *t = start;
    int k = 1;
    while (t != NULL && k < pos - 1) {
        t = t->link;
        k++;
    }
    if (t == NULL) {
        printf("Position %d is out of range\n", pos);
        return;
    }
    struct node *p = make(v);
    p->link = t->link;
    t->link = p;
}

void show(void) {
    struct node *t = start;
    while (t != NULL) {
        printf("%d => ", t->val);
        t = t->link;
    }
    printf("NULL\n");
}

int main(void) {
    add_back(8);
    show();
    add_back(16);
    show();
    add_front(2);
    show();
    add_at(12, 3);
    show();
    add_at(99, 10);
    add_back(24);
    show();
    return 0;
}
