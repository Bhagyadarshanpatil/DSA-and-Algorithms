#include<stdio.h>
#include<limits.h>
#define v 5

int min_dist(int visited[],int dist[]){ //picks an unvisited vertex with least distance(from source). 
    int min=INT_MAX, min_index;
    for(int i=0;i<v;i++)
        if(!visited[i] && dist[i]<min){
            min=dist[i];
            min_index=i;
        }
    return min_index;
}

void dijkstra(int adj[][v], int src){
    /*  Algorithm Dijkstra:
        
        1. Set all node to unvisited and distance from src to infinite.
        2. pick an unvisited node u, with least distance using min_dist.
        3. itterate through no. of nodes, v, and update dist for all those nodes connected to u and have dist > dist[u] + edge weight(u,j).
        
    */
    int visited[v],dist[v];
    for(int i=0;i<v;i++){
        visited[i]=0;
        dist[i]=INT_MAX;
    }
    dist[src]=0;
    for(int i=0; i<v-1; i++){
        int u=min_dist(visited,dist);
        visited[u]=1;
        for(int j=0; j<v; j++)
            if(!visited[j] && adj[u][j] != 0 && dist[j]> dist[u]+adj[u][j]) //adj[u][j] != 0 to make sure an edge exisits
                dist[j]=dist[u]+adj[u][j];
    }
    
    //for printing the result
    for(int i=0; i<v; i++)
        printf("dist %d -> %d = %d\n",src,i,dist[i]);
}

int main(){
    int adj[5][5] = {
        {0, 10, 3, 0, 0},   // from vertex 0
        {0, 0, 1, 0, 0},    // from vertex 1
        {0, 4, 0, 8, 2},    // from vertex 2
        {0, 0, 0, 0, 7},    // from vertex 3
        {0, 0, 0, 9, 0}     // from vertex 4
    };
    int src=0;
    dijkstra(adj,src);
    return 0;
}