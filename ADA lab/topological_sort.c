#include<stdio.h>
#define max 100
int visited[max], adj[max][max], stack[max], top=-1, n;

void push(int a){
    stack[++top]=a;
}

int pop(){
    return stack[top--];
}

void dfs(int a){
    visited[a]=1;
    for(int i=0; i<n ; i++){
        if(!visited[i] && adj[a][i])
            dfs(i);
    }
    push(a);
}

void toposort(){
    for(int i=0; i<n; i++){
        if(!visited[i]) dfs(i);  // we do this cause, if there are two seperate trees with different roots, just calling dfs once won't suffice
    }
    printf("Topological sort: ");
    while (top != -1)
        printf("%d ", pop());
    printf("\n");
}

int main(){
    n = 6; // Number of vertices

    // Example DAG:
    // 5 → 2, 0
    // 4 → 0, 1
    // 2 → 3
    // 3 → 1
    adj[5][2] = 1;
    adj[5][0] = 1;
    adj[4][0] = 1;
    adj[4][1] = 1;
    adj[2][3] = 1;
    adj[3][1] = 1;

    //or write driver code to enter adj matrix.

    toposort();
    return 0;
}
