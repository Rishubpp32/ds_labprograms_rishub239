#include <stdio.h>
#define CAP 4

int items[CAP];
int head = 0, tail = -1;

void enqueue(int x) {
    if (tail == CAP - 1) {
        printf("Cannot insert %d: queue overflow\n", x);
        return;
    }
    items[++tail] = x;
    printf("Inserted %d\n", x);
}

void dequeue(void) {
    if (head > tail) {
        printf("Cannot delete: queue is empty\n");
        return;
    }
    printf("Removed %d\n", items[head++]);
}

void show(void) {
    if (head > tail) {
        printf("Queue has no elements\n");
        return;
    }
    printf("Front -> ");
    for (int i = head; i <= tail; i++)
        printf("[%d] ", items[i]);
    printf("<- Rear\n");
}

int main(void) {
    enqueue(5);
    enqueue(15);
    enqueue(25);
    enqueue(35);
    enqueue(45);
    show();
    dequeue();
    dequeue();
    show();
    dequeue();
    dequeue();
    dequeue();
    show();
    return 0;
}
