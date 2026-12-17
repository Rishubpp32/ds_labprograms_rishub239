#include <stdio.h>
#define CAP 4

int arr[CAP];
int tos = -1;

void push(int x) {
    if (tos >= CAP - 1) {
        printf("Cannot push %d: stack overflow\n", x);
        return;
    }
    arr[++tos] = x;
    printf("Pushed %d\n", x);
}

void pop(void) {
    if (tos < 0) {
        printf("Cannot pop: stack underflow\n");
        return;
    }
    printf("Removed %d\n", arr[tos]);
    tos--;
}

void show(void) {
    if (tos < 0) {
        printf("Stack has no elements\n");
        return;
    }
    printf("Top -> ");
    for (int i = tos; i >= 0; i--)
        printf("[%d] ", arr[i]);
    printf("<- Bottom\n");
}

int main(void) {
    push(7);
    push(14);
    push(21);
    push(28);
    push(35);
    show();
    pop();
    pop();
    show();
    pop();
    pop();
    pop();
    show();
    return 0;
}
