#include <stdio.h>
#include <limits.h>

#define MAX_NODES 100

int main()
{
    int n;
    printf("Enter the number of nodes: ");
    scanf("%d", &n);

    int V[MAX_NODES] = {0};

    // Read the adjacency matrix
    int A[n][n];
    printf("Enter the Adjacency Matrix: \n");

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &A[i][j]);

            // Replace 0 (no edge) with INT_MAX except diagonal
            if (i != j && A[i][j] == 0) {
                A[i][j] = INT_MAX;
            }
        }
    }
    printf("Minimum cost spanning tree: \n");

    int e = 0;
    int cost = 0;

    // Start from node 0
    V[0] = 1;

    while (e < n - 1) {

        int min = INT_MAX;
        int u = -1, v = -1;

        // Check all visited nodes
        for (int i = 0; i < n; i++) {
            if (V[i]) {  // Node i is in MST
                for (int j = 0; j < n; j++) {
                    if (!V[j] && A[i][j] < min) {
                        min = A[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }

        // Add edge to MST
        V[v] = 1;
        printf("{%d, %d} = %d\n", u, v, min);
        cost += min;
        e++;
    }

    printf("Minimum Cost: %d\n", cost);

    return 0;
}