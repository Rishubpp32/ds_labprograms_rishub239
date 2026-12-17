#include <stdio.h>
#include <stdlib.h>

struct node {
    int val;
    struct node *link;
};

struct node *start = NULL;

void add_back(int v) {
    struct node *p = malloc(sizeof(struct node));
    p->val = v;
    p->link = NULL;
    if (start == NULL) {
        start = p;
        return;
    }
    struct node *t = start;
    while (t->link != NULL)
        t = t->link;
    t->link = p;
}

void remove_front(void) {
    if (start == NULL) {
        printf("List is empty\n");
        return;
    }
    struct node *t = start;
    start = start->link;
    printf("Removed first element %d\n", t->val);
    free(t);
}

void remove_back(void) {
    if (start == NULL) {
        printf("List is empty\n");
        return;
    }
    if (start->link == NULL) {
        printf("Removed last element %d\n", start->val);
        free(start);
        start = NULL;
        return;
    }
    struct node *t = start;
    while (t->link->link != NULL)
        t = t->link;
    printf("Removed last element %d\n", t->link->val);
    free(t->link);
    t->link = NULL;
}

void remove_value(int key) {
    if (start == NULL) {
        printf("List is empty\n");
        return;
    }
    if (start->val == key) {
        struct node *t = start;
        start = start->link;
        free(t);
        printf("Removed element %d\n", key);
        return;
    }
    struct node *t = start;
    while (t->link != NULL && t->link->val != key)
        t = t->link;
    if (t->link == NULL) {
        printf("Element %d not found\n", key);
        return;
    }
    struct node *d = t->link;
    t->link = d->link;
    free(d);
    printf("Removed element %d\n", key);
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
    int data[] = {3, 6, 9, 12, 15, 18};
    for (int i = 0; i < 6; i++)
        add_back(data[i]);
    show();
    remove_front();
    show();
    remove_value(12);
    show();
    remove_value(100);
    remove_back();
    show();
    return 0;
}
