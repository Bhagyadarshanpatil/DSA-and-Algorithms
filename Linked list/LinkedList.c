#include<stdio.h>
#include<stdlib.h>

struct Node{
    int info;
    struct Node* next;
};
typedef struct Node* node;


node insert_rear(node first,int item){
    
    node temp=(node)malloc(sizeof(struct Node));//can't use node cuz its a pointer essentially.
    
    temp->next=NULL;
    temp->info=item;

    if (first==NULL){
        return temp;
    }
    node cur=first;
    while(cur->next!=NULL){
        cur=cur->next;
    }
    cur->next=temp;
    
    return first;
}


node insert_front(node first,int item){

    node temp=(node)malloc(sizeof(struct Node));
    temp->info=item;
    temp->next=first;    
    return temp;
}


node del_rear(node first){

    if (first == NULL) {
        printf("List is empty.\n");
        return NULL;
    }
    if (first->next == NULL)// Only one node
    {
        free(first);
        return NULL;
    }
    node cur=first;
    while(cur->next->next!=NULL){
        cur=cur->next;
    }
    
    free(cur->next);
    cur->next=NULL;
    return first;
}


node del_front(node first){
    if (first == NULL) {
        printf("List is empty.\n");
        return NULL;
    }
    node temp=first->next;
    free(first);
    return(temp);
}


void display(node first){
    if (first==NULL){
        printf("Linked List is empty\n");
        return;
    }
    while(first!=NULL){
        printf("%d\n",first->info);
        first=first->next;
    }
}


int main()
{
    int choice, item;
    
    node first = NULL;
    
    while(1){
        printf("\nMenu \n");
        printf("1. Insert front \n2. Insert rear \n3. Delete front \n4.Delete rear \n5. Display \n6. Exit \n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch(choice){
            case 1:
                printf("Enter item to insert front: ");
                scanf("%d", &item);
                first = insert_front(first,item);
                break;
            case 2:
                printf("Enter item to insert rear: ");
                scanf("%d", &item);
                first = insert_rear(first,item);
                break;
            case 3:
                first = del_front(first);
                break;
            case 4:
                first = del_rear(first);
                break;
            case 5:
                display(first);
                break;
            case 6:
                exit(0);
            default: printf("Invalid choice. Please enter a new one. \n");
        }
    }

    return 0;
}
