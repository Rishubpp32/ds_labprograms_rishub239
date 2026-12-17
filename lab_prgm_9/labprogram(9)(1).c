#include <stdio.h>
#define LIMIT 20

int mat[LIMIT][LIMIT];
int seen[LIMIT];
int line[LIMIT];
int qf = 0, qr = 0;

void bfs(int src, int n) {
    for (int i = 0; i < n; i++)
        seen[i] = 0;
    qf = qr = 0;

    seen[src] = 1;
    line[qr++] = src;

    printf("BFS order from vertex %d: ", src);
    while (qf < qr) {
        int u = line[qf++];
        printf("%d ", u);
        for (int v = 0; v < n; v++) {
            if (mat[u][v] && !seen[v]) {
                seen[v] = 1;
                line[qr++] = v;
            }
        }
    }
    printf("\n");
}

int main(void) {
    int n, src;

    printf("Number of vertices (max %d): ", LIMIT);
    scanf("%d", &n);
    if (n > LIMIT)
        n = LIMIT;

    printf("Enter the %d x %d adjacency matrix:\n", n, n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &mat[i][j]);

    printf("Source vertex: ");
    scanf("%d", &src);

    bfs(src, n);
    return 0;
}
