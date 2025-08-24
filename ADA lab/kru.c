#include<stdio.h>
#include<stdlib.h>
#define max 100
struct Edge {
    int src, dest, weight;
};

int parent[max],rank[max];

void create_set(int n){
    for(int i=0;i<n;i++){
        parent[i]=i;
        rank[i]=0;
    }
}

int find(int i){
    if(parent[i]==i) return i;
    parent[i]=find(parent[i]);
    return(parent[i]);
}

void unionSets(int u, int v){
    int u_root=find(u);
    int v_root=find(v);
    if(u_root==v_root) return;
    if(rank[v_root]<rank[u_root])
        parent[v_root]=u_root;
    else if(rank[u_root]<rank[v_root])
        parent[u_root]=v_root;
    else{
        parent[v_root] = u_root;
        rank[u_root]++;
    }   
}

int compare(const void *a, const void *b){
    struct Edge *e1=(struct Edge *)a;
    struct Edge *e2=(struct Edge *)b;
    return e1->weight - e2->weight;
}

void krusk(int v, int e, struct Edge edges[e]){
    create_set(v);
    qsort(edges,e,sizeof(struct Edge),compare);
    int edgeCount=0, totalWeight=0, cur_v, cur_u, cur_w;
    for(int i=0; i<e && edgeCount<v-1; i++){
        cur_u=edges[i].src;
        cur_v=edges[i].dest;
        cur_w=edges[i].weight;
        if(find(cur_u)==find(cur_v)) continue;
        else{
            unionSets(cur_u,cur_v);
            totalWeight+=cur_w;     edgeCount++;
            printf("%d -> %d: weight=%d\n",cur_u,cur_v,cur_w);
        }
    }
}

int main(){
    int v=4;//no. of vertices
    int e=5;//no. of edges
    struct Edge edges[e];
    printf("enter edges src, dest, weight\n");
    for(int i=0;i<e;i++){
        scanf("%d %d %d",&edges[i].src,&edges[i].dest,&edges[i].weight);
    }
    krusk(v,e,edges);
    return 0;
}