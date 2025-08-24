#include<stdio.h>
#include<stdlib.h>

typedef struct DLL{
    int info;
    struct DLL* r;
    struct DLL* l;
}* node;

node insert(node head, int item, char f){

    node temp=(node)malloc(sizeof(struct DLL));
    temp->info=item;
    
    if (head->info==0){
        temp->r=temp->l=temp;
        head->r=temp;
        head->info+=1;
         return head;
    }
    temp->r=head->r;
    temp->l=head->r->l;
    head->r->l->r=temp;
    head->r->l=temp;
    head->info+=1;
    if (f=='f')
        head->r=temp;
    return head;
}

node insert_front(node head, int item){
    return insert( head, item, 'f');
}
node insert_rear(node head, int item){
    return insert( head, item, 'r');
}

node del(node cur){
    if (cur==NULL){
        printf("LL is empty\n");
        return NULL;
    }
    cur->l->r=cur->r;
    cur->r->l=cur->l;
    return cur->r;
}

node delFront(node head){
    node temp=head->r;
    head->r= del(head->r);
    free (temp);
    head->info-=1;
    return head;
}
node delRear(node head){
    node temp=head->r->l;
    del(temp);
    free (temp);
    head->info-=1;
    return head;
}

void display(node head) {
    if (head->info == 0) {
        printf("Deque is empty\n");
        return;
    }

    node cur = head->r;
    printf("Deque elements: ");
    do {
        printf("%d ", cur->info);
        cur = cur->r;
    } while (cur != head->r);
    printf("\n");
}

void main(){
    int choice, item;
    node head=(node)malloc(sizeof(struct DLL));
    head->info=0;
    head->l=head->r=head;
    
    while(1){
        printf("\nMenu \n");
        printf("1. Insert front \n2. Insert rear \n3. Delete front \n4. Delete rear \n5. Display \n6. Exit \n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch(choice){
            case 1:
                printf("Enter item to insert front: ");
                scanf("%d", &item);
                head=insert_front(head,item);
                break;
            case 2:
                printf("Enter item to insert rear: ");
                scanf("%d", &item);
                head=insert_rear(head,item);
                break;
            case 3:
                head=delFront(head);
                break;
            case 4:
                head=delRear(head);
                break;
            case 5:
                display(head);
                break;
            case 6:
                exit(0);
            default: printf("Invalid choice. Please enter a new one. \n");
        }
    }

}