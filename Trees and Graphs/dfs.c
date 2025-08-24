#include<stdio.h>
#include<stdlib.h>

int n;
int dfs(int visited[n],int adj[n][n],int scr){
    for(int i=0; i<(n); i++){
        if(adj[scr][i]==1 && visited[scr]==0){
                visited[i]=1;
                printf("node %d can be reached",i);
                bfs(visited,adj,i);
            }
        }
    } 

void main(){
    int scr; 
    printf("enter the number of verticies: ");
    scanf("%d",&n);
    int adj[n][n];
    
    //int visited[n]={0}; (can only be done if n is an integer, ex, int visited[10]={0};)
    int visited[n];
    printf("Enter the adjecency martix: ");
    for(int i=0; i<n; i++){
        visited[i]=0;
        for(int j=0; j<n; j++){
            scanf("%d",&adj[i][j]);
        }
    }
    printf("Enter source\n");
    scanf("%d",&scr);
    visited[scr]=1;
    dfs(visited,adj,scr);
}

