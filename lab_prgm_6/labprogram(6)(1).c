#include <stdio.h>
#include <stdlib.h>

struct node {
    int val;
    struct node *link;
};

struct node *append(struct node *start, int v) {
    struct node *p = malloc(sizeof(struct node));
    p->val = v;
    p->link = NULL;
    if (start == NULL)
        return p;
    struct node *t = start;
    while (t->link != NULL)
        t = t->link;
    t->link = p;
    return start;
}

struct node *sort(struct node *start) {
    if (start == NULL)
        return start;
    int swapped;
    do {
        swapped = 0;
        for (struct node *t = start; t->link != NULL; t = t->link) {
            if (t->val > t->link->val) {
                int tmp = t->val;
                t->val = t->link->val;
                t->link->val = tmp;
                swapped = 1;
            }
        }
    } while (swapped);
    return start;
}

struct node *reverse(struct node *start) {
    struct node *before = NULL;
    while (start != NULL) {
        struct node *after = start->link;
        start->link = before;
        before = start;
        start = after;
    }
    return before;
}

struct node *join(struct node *a, struct node *b) {
    if (a == NULL)
        return b;
    struct node *t = a;
    while (t->link != NULL)
        t = t->link;
    t->link = b;
    return a;
}

void show(const char *label, struct node *start) {
    printf("%s: ", label);
    while (start != NULL) {
        printf("%d => ", start->val);
        start = start->link;
    }
    printf("NULL\n");
}

int main(void) {
    struct node *x = NULL, *y = NULL;
    int a[] = {45, 12, 78, 33};
    int b[] = {90, 5, 61};

    for (int i = 0; i < 4; i++)
        x = append(x, a[i]);
    for (int i = 0; i < 3; i++)
        y = append(y, b[i]);

    show("First list", x);
    show("Second list", y);

    x = sort(x);
    show("First list sorted", x);

    x = reverse(x);
    show("First list reversed", x);

    x = join(x, y);
    show("After joining", x);
    return 0;
}
