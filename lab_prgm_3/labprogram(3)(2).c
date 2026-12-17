#include <stdio.h>
#define CAP 4

int ring[CAP];
int head = -1, tail = -1;

int is_full(void) {
    return (tail + 1) % CAP == head;
}

int is_empty(void) {
    return head == -1;
}

void enqueue(int x) {
    if (is_full()) {
        printf("Cannot insert %d: circular queue overflow\n", x);
        return;
    }
    if (is_empty())
        head = 0;
    tail = (tail + 1) % CAP;
    ring[tail] = x;
    printf("Inserted %d\n", x);
}

void dequeue(void) {
    if (is_empty()) {
        printf("Cannot delete: circular queue is empty\n");
        return;
    }
    printf("Removed %d\n", ring[head]);
    if (head == tail) {
        head = -1;
        tail = -1;
    } else {
        head = (head + 1) % CAP;
    }
}

void show(void) {
    if (is_empty()) {
        printf("Circular queue has no elements\n");
        return;
    }
    printf("Front -> ");
    int i = head;
    while (1) {
        printf("[%d] ", ring[i]);
        if (i == tail)
            break;
        i = (i + 1) % CAP;
    }
    printf("<- Rear\n");
}

int main(void) {
    enqueue(11);
    enqueue(22);
    enqueue(33);
    enqueue(44);
    enqueue(55);
    show();
    dequeue();
    dequeue();
    enqueue(66);
    enqueue(77);
    show();
    dequeue();
    dequeue();
    dequeue();
    dequeue();
    dequeue();
    show();
    return 0;
}
