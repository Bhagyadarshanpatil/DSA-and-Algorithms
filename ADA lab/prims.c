#include<stdio.h>
#include<limits.h>
#include<stdbool.h>

int min_key(int v, int key[], bool mstSet[]){
    int min=INT_MAX,min_index;
    for(int i=0;i<v;i++)
        if(!mstSet[i] && key[i]<min)
        {
            min=key[i];
            min_index=i;
        }
    return min_index;
}

void printMST(int v, int parent[], int adj[][v]){
    int maxWeight=0;
    for(int i=1; i<v; i++){
        printf("%d -> %d : weight=%d\n",parent[i],i,adj[i][parent[i]]);
        maxWeight+=adj[i][parent[i]];
    }
    printf("\nmax weight= %d \n",maxWeight);
}

void prims(int v, int adj[v][v]){
    int parent[v];//stores mst
    bool mstSet[v];// to keep track of the selected vertices 
    int key[v];//to choose the min weight edge

    for (int i = 0; i < v; i++)
        key[i] = INT_MAX, mstSet[i] = false;
    
    key[0]=0; //starting from vertex 0
    parent[0]=-1; //parent of root is nill so -1

    for(int i=0; i<v-1; i++){
        int u=min_key(v,key,mstSet);
        mstSet[u]=true;

        for(int j=0; j<v; j++){
            if(adj[u][j]!=0 && !mstSet[j] && adj[u][j]<key[j]){
                key[j]=adj[u][j];
                parent[j]=u;
            }
        }
    }
    printMST(v,parent,adj);
}

int main(){
    int v;
    /*printf("enter no. of vertices\n");
    scanf("%d",&v);
    int adj[v][v];
    for(int i=0; i<v; i++)
        for(int j=0; j<v; j++)
            scanf("%d",&adj[i][j]);
    */
    v=5;
       
    int adj[5][5] = {
         {0, 2, 0, 6, 0},
         {2, 0, 3, 8, 5},
         {0, 3, 0, 0, 7},
         {6, 8, 0, 0, 9},
         {0, 5, 7, 9, 0},
    };
    prims(v,adj);
}