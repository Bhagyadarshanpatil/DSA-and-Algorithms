#include<stdio.h>
int n;
void dfs(int scr,int visited[],int adj[][n]){
    for(int i=0; i<n;i++){
        if(adj[scr][i]==1 && visited[i]==0){
            printf("%d node reached");
            visited[i]=1;
            dfs(i,visited,adj);
        }
    }
}

void bfs(int scr,int visited[],int adj[][n]){
    int q[n], f=-1, r=-1;
    q[++f]=scr;
    while(r<f){
        scr=q[++r];
        printf("Node %d reached",scr);
        for(int i=0;i<n;++i){
            if(adj[scr][i]==1 && visited[i]==0){
                q[++f]=i;
            }
        }
    }
}

void main(){
    int choice,src;
    printf("Enter the order of matrix");
    scanf("%d",&n);
    int adj[n][n], visited[n];
    printf("enter the adjecent matrix/n");
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++)
            scanf("%d",&adj[i][j]);
    }
    printf("1. DFS\n2. BFS\n");
    scanf("%d",&choice);
    printf("Enter source node");
    scanf("%d",&src);
    visited[src]=1;
    if (choice==1){
        dfs(src,visited,adj);
    }
    else if (choice==2){
        bfs(src,visited,adj);
    }
}