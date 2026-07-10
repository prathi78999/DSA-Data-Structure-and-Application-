#include <stdio.h>
#include <stdlib.h>

int adj[10][10], q[10], vis[10], reach[10], i, j, n, f = 0, r = 0, count = 0;

void bfs(int v) {
    vis[v] = 1;
    q[r++] = v;

    while (f < r) {
        int current = q[f++];
        printf("%d ", current);

        for (int i = 1; i <= n; i++) {
            if (adj[current][i] && !vis[i]) {
                q[r++] = i;
                vis[i] = 1;
            }
        }
    }
}

void dfs(int v) {
    reach[v] = 1;
    printf("%d ", v);

    for (int i = 1; i <= n; i++) {
        if (adj[v][i] && !reach[i]) {
            dfs(i);
        }
    }
}

int main() {
    int v, choice;
    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        q[i] = 0;
        vis[i] = 0;
        reach[i] = 0;
    }

    printf("\nEnter graph data in matrix form:\n");
    for (i = 1; i <= n; i++)
        for (j = 1; j <= n; j++)
            scanf("%d", &adj[i][j]);

    printf("1. BFS\n2. DFS\n3. Exit\n");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("\nEnter the starting vertex: ");
            scanf("%d", &v);
            if (v < 1 || v > n) {
                printf("\nBFS is not possible\n");
            } else {
                printf("\nThe nodes reachable from %d:\n", v);
                bfs(v);
                printf("\nReachable nodes: ");
                for (i = 1; i <= n; i++) {
                    if (vis[i])
                        printf("%d ", i);
                }
                printf("\n");
            }
            break;

        case 2:
            printf("\nDFS starting from vertex 1:\n");
            dfs(1);
            printf("\n");

            // Check if all nodes are reachable
            int connected = 1;
            for (i = 1; i <= n; i++) {
                if (!reach[i]) {
                    connected = 0;
                    break;
                }
            }

            if (connected)
                printf("\nGraph is connected\n");
            else
                printf("\nGraph is not connected\n");
            break;

        case 3:
            exit(0);
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
