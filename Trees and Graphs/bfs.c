#include <stdio.h>

void bfs(int n, int visited[], int adj[n][n], int q[], int *f, int *r) {
    while (*r < *f) {
        int scr = q[++(*r)];
        printf("%d node reached\n", scr);
        for (int i = 0; i < n; i++) {
            if (adj[scr][i] == 1 && !visited[i]) {
                visited[i] = 1;
                q[++(*f)] = i;
            }
        }
    }
}

int main() {
    int n;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    int adj[n][n], visited[n], q[n], f = -1, r = -1, scr;
    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++) {
        visited[i] = 0;
        for (int j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }
    
    printf("Enter the source: ");
    scanf("%d", &scr);
    visited[scr] = 1;
    q[++f] = scr;
    bfs(n, visited, adj, q, &f, &r);
    return 0;
}


