#include<stdio.h>
#include<stdlib.h>

void dfs(int n,int adj[n][n],int visited[n],int source){
    visited[source]=1;
    printf("Node %d visited\n",source);
    for(int i=0;i<n;i++){
        if(adj[source][i]==1 && visited[i]==0)
            dfs(n,adj,visited,i);
    }
}

void bfs(int n,int adj[n][n],int visited[n],int source){
    int q[n],f=-1,r=-1;
    q[++f]=source;
    while(r<f){
        source=q[++r];
        visited[source]=1;
        printf("Node %d visited\n",source);
        for(int i=0;i<n;i++){
         if(adj[source][i]==1 && visited[i]==0)
            q[++f]=i;
            visited[i]=1;
        }
    }
}

void main(){
    int size,source;
    printf("Enter the number of nodes: \n");
    scanf("%d",&size);
    int adj[size][size],visited[size];
    printf("Enter the value of nodes: \n");
    for(int i=0;i<size;i++){
        visited[i]=0;
        for(int j=0;j<size;j++)
            scanf("%d",&adj[i][j]);
    }
    printf("Enter the source: \n");
    scanf("%d",&source);
    printf("DFS: \n");
    dfs(size,adj,visited,source);
    printf("BFS: \n");
    bfs(size,adj,visited,source);

}