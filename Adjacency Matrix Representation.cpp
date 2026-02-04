#include <stdio.h>

int main() {
    int n, i, j;
    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    int adjMatrix[n][n];

    printf("Enter the adjacency matrix (0 or 1 for each edge):\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &adjMatrix[i][j]);
        }
    }

    printf("\nAdjacency Matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", adjMatrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}

