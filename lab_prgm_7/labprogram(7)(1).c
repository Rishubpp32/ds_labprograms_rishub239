#include <stdio.h>
#include <stdlib.h>

struct dnode {
    int val;
    struct dnode *back;
    struct dnode *next;
};

struct dnode *start = NULL;

struct dnode *make(int v) {
    struct dnode *p = malloc(sizeof(struct dnode));
    p->val = v;
    p->back = NULL;
    p->next = NULL;
    return p;
}

void add_back(int v) {
    struct dnode *p = make(v);
    if (start == NULL) {
        start = p;
        return;
    }
    struct dnode *t = start;
    while (t->next != NULL)
        t = t->next;
    t->next = p;
    p->back = t;
}

void add_before(int key, int v) {
    struct dnode *t = start;
    while (t != NULL && t->val != key)
        t = t->next;
    if (t == NULL) {
        printf("Node %d not found, nothing inserted\n", key);
        return;
    }
    struct dnode *p = make(v);
    p->next = t;
    p->back = t->back;
    if (t->back != NULL)
        t->back->next = p;
    else
        start = p;
    t->back = p;
}

void remove_value(int key) {
    struct dnode *t = start;
    while (t != NULL && t->val != key)
        t = t->next;
    if (t == NULL) {
        printf("Node %d not found, nothing deleted\n", key);
        return;
    }
    if (t->back != NULL)
        t->back->next = t->next;
    else
        start = t->next;
    if (t->next != NULL)
        t->next->back = t->back;
    free(t);
}

void show(void) {
    struct dnode *t = start;
    printf("NULL <=> ");
    while (t != NULL) {
        printf("%d <=> ", t->val);
        t = t->next;
    }
    printf("NULL\n");
}

int main(void) {
    add_back(50);
    add_back(60);
    add_back(70);
    show();
    add_before(50, 40);
    show();
    add_before(70, 65);
    show();
    add_before(11, 1);
    remove_value(60);
    show();
    remove_value(40);
    show();
    remove_value(77);
    return 0;
}
