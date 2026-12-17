#include <stdio.h>
#define LIMIT 20

int mat[LIMIT][LIMIT];
int seen[LIMIT];

void dfs(int u, int n) {
    seen[u] = 1;
    printf("%d ", u);
    for (int v = 0; v < n; v++)
        if (mat[u][v] && !seen[v])
            dfs(v, n);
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

    printf("DFS order from vertex %d: ", src);
    dfs(src, n);
    printf("\n");

    int visited_all = 1;
    for (int i = 0; i < n; i++) {
        if (!seen[i]) {
            visited_all = 0;
            break;
        }
    }

    if (visited_all)
        printf("The graph is connected\n");
    else
        printf("The graph is not connected\n");
    return 0;
}
