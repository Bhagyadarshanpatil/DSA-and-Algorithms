#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    int info;
    struct Node*r;
    struct Node*l;
}* node;

node insert(node root, int value){
    
    if (value < root->info){
        if (root->l==NULL){
            return root->l;
        }
        else{
            return insert(root->l,value);
        }
    }
    if (value > root->info){
        if(root->r==NULL){
            return root->r;
        }
        else{
            return insert(root->r,value);
        }
    }
    return root;
}

void inorder(node root){
    if (root==NULL)
        return;
    inorder(root->l);
    printf("%d",root->info);
    inorder(root->r);
}

void search(node root,int val){
    if(root==NULL){
        printf("Key not found");
        return;
    }
    if(val<root->info){
             search(root->l,val);return;
    }
    else if(val > root->info){
            search(root->r,val);return;
    }
    else{
        printf("Key is found");
        return;
    }
    
}



void main(){
    int n, choice, val;
    node root=(node) malloc(sizeof(struct Node));
    root->r=root->l=NULL;
    printf("enter the num of elements: ");
    scanf("%d", &n) ;
    int value;
    for(int i=0; i<n; i++){
        printf("enter element: ");
        scanf("%d",&value);
        if (i==0)
            root->info=value;
        else{
            node loc= insert(root,value);
            node temp=(node)malloc(sizeof(struct Node));
            temp->info=value;
            temp->r=temp->l=NULL;
            loc=temp;
        }
    }
        while (1) {
        printf("\nMenu \n");
        printf("1. Insert \n2. inorder \n3. preorder \n4.postorder \n5.Search \n6. Exit \n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter item to insert: ");
                scanf("%d", &value);
                root = insert(root, value);
                break;
            case 2:
                inorder(root);
                break;

            case 5:
            
            printf("Enter key to search");
            scanf("%d",&val);
                search(root,val);
                break;
            case 6:
                exit(0);
            default:
                printf("Invalid choice. Please enter a new one.\n");
        }
    }
    return;
}

