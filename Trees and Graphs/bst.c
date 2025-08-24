#include<stdio.h>
#include<stdlib.h>
typedef struct tree{
    int info;
    struct tree* l;
    struct tree* r;
}* node;

node insert(node root,int value){    
    if(root==NULL){
            node temp=(node)malloc(sizeof(struct tree));
            temp->info=value;
            temp->r=temp->l=NULL;
            return temp;
        }
    if(value<root->info){
        root->l=insert(root->l,value);
    }
    else if(value>root->info){
        root->r=insert(root->r,value);
    }
    return root;

}
void inorder(node root){
    if (root==NULL)
        return;
    inorder(root->l);
    printf("%d ",root->info);
    inorder(root->r);
}

void postorder(node root){
    if (root==NULL)
        return;
    postorder(root->l);
    postorder(root->r);
    printf("%d ",root->info);
}

void preorder(node root){
    if (root==NULL)
        return;
    printf("%d ",root->info);
    preorder(root->l);
    preorder(root->r);
}

void search(node root,int value){    
    if (root==NULL){
        printf("Key not found");
    }
    else if(value< root->info){
        search(root->l,value);
    }
    else if(value> root->info){
        search(root->r,value);
    }
    else{
        printf("key foud");
    }
}



void main(){
    int n, choice, val;
    node root=(node) malloc(sizeof(struct tree));
    root->r=root->l=NULL;
    printf("enter the num of elements: ");
    scanf("%d", &n) ;
    int value;
    for(int i=0; i<n; i++){
        printf("enter element: ");
        scanf("%d",&value);
        root= insert(root,value);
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
            case 3:
                preorder(root);
                break;
            case 4:
                postorder(root);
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

