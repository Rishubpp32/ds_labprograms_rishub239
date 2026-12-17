#include <stdio.h>
#define LIMIT 100
#define EMPTY_SLOT -1

int slots[LIMIT];
int m;

void place(int key) {
    int idx = key % m;
    int tried = 0;
    while (tried < m && slots[idx] != EMPTY_SLOT) {
        idx = (idx + 1) % m;
        tried++;
    }
    if (tried == m) {
        printf("Table full, key %d not stored\n", key);
        return;
    }
    slots[idx] = key;
}

void show(void) {
    printf("\nAddress  Key\n");
    for (int i = 0; i < m; i++) {
        if (slots[i] == EMPTY_SLOT)
            printf("  %02d     ----\n", i);
        else
            printf("  %02d     %d\n", i, slots[i]);
    }
}

int main(void) {
    int n, key;

    printf("Table size m (up to %d): ", LIMIT);
    scanf("%d", &m);
    if (m > LIMIT)
        m = LIMIT;

    for (int i = 0; i < m; i++)
        slots[i] = EMPTY_SLOT;

    printf("Number of employee records N: ");
    scanf("%d", &n);

    printf("Enter %d four-digit keys: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &key);
        place(key);
    }

    show();
    return 0;
}
