#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    int val;
    struct Node* r;
    struct Node* l;
}* node;

node insert(node root, int num){
    if (root==NULL){
        node temp=(node)malloc(sizeof(struct Node));
        temp->val=num;
        temp->l=temp->r=NULL;
        return temp;
    }
    if (num < root->val){
        root->l=insert(root->l,num);
        return root;
    }
    else if (num > root->val){
        root->r=insert(root->r,num);
        return root;
    }
    return root;
}

void search(node root, int key){
    if (root==NULL){
        printf("Key not found");
        return;
    }
    if (key < root->val){
        search(root->l,key);
        return;
    }
    else if (key > root->val){
        search(root->r,key);
        return;
    }
    else if(key==root->val){
        printf("Key found!!\n");
        return;
    }
}


void main(){
    int i,size,val,key;
    node root=NULL;
    printf("Enter number of nodes in BST: ");
    scanf("%d",&size);
    for (i=0;i<size;i++){
        printf("enter the value: \n");
        scanf("%d",&val);
        root=insert(root,val);
    }
    printf("enter key: \n");
    scanf("%d",&key);
    search(root,key);
    free(root);

}