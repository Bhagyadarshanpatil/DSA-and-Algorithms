#include <stdio.h>
int n;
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
int dfs(int visited[n],int adj[n][n],int scr){
    for(int i=0; i<(n); i++){
        if(adj[scr][i]==1 && visited[scr]==0){
                visited[i]=1;
                printf("node %d can be reached",i);
                dfs(visited,adj,i);
            }
        }
    } 

int main() {
    int choice;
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
    
    printf("1.BFS\n2.DFS\n");
    scanf("%d",&choice);
    if(choice==1){
    q[++f] = scr;
    bfs(n, visited, adj, q, &f, &r);
    return 0;
    }
    if(choice==2){
        dfs(visited,adj,scr);
    }
    return 0;
}


