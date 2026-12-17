#include <stdio.h>
#include <stdlib.h>

struct tnode {
    int key;
    struct tnode *lc;
    struct tnode *rc;
};

struct tnode *spawn(int k) {
    struct tnode *p = malloc(sizeof(struct tnode));
    if (p == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    p->key = k;
    p->lc = NULL;
    p->rc = NULL;
    return p;
}

struct tnode *insert(struct tnode *root, int k) {
    if (root == NULL)
        return spawn(k);
    if (k < root->key)
        root->lc = insert(root->lc, k);
    else if (k > root->key)
        root->rc = insert(root->rc, k);
    return root;
}

void inorder(struct tnode *r) {
    if (r == NULL)
        return;
    inorder(r->lc);
    printf("%d ", r->key);
    inorder(r->rc);
}

void preorder(struct tnode *r) {
    if (r == NULL)
        return;
    printf("%d ", r->key);
    preorder(r->lc);
    preorder(r->rc);
}

void postorder(struct tnode *r) {
    if (r == NULL)
        return;
    postorder(r->lc);
    postorder(r->rc);
    printf("%d ", r->key);
}

int main(void) {
    int keys[] = {55, 25, 85, 15, 40, 70, 95, 35};
    int count = sizeof(keys) / sizeof(keys[0]);
    struct tnode *root = NULL;

    for (int i = 0; i < count; i++)
        root = insert(root, keys[i]);

    printf("Elements inserted: ");
    for (int i = 0; i < count; i++)
        printf("%d ", keys[i]);
    printf("\n");

    printf("Inorder   : ");
    inorder(root);
    printf("\n");

    printf("Preorder  : ");
    preorder(root);
    printf("\n");

    printf("Postorder : ");
    postorder(root);
    printf("\n");
    return 0;
}
