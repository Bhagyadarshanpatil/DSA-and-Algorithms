#include<stdio.h>
#include<stdlib.h>
#define max 5

int f=-1,fd=-1,r=max,rd=max;
int q[max];

void insertfront(int item){

    if (f+1==r){
        printf("Can't insert from front\n");
    }
    else{
        q[++f]=item;
    }
}

void delfront(){
    int temp;
    if (fd==f && fd!=-1)
        printf("Can't delete from front\n");
    else
        temp=q[++fd];
}

void insertrear(int item){
    if (r+1==f){
        printf("Can't insert from rear\n");
    }
    else{
        q[--r]=item;
    }
    
}

void delrear(){
    int temp;
    if (rd==r && rd!=max)
        printf("Can't delete from front\n");
    else
        temp=q[--rd];
    
}

void display(){
    if(fd==f && rd==r){
        printf("Queue is empty\n");
        return;
    }
    
    for(int x=fd+1;x!=rd;x++){
        if(q[x])
            printf("%d ",q[x]);
    }
}

int main()
{
    int choice, item;
    
    while(1){
        printf("\nMenu \n");
        printf("1. Insert front \n2. Insert rear \n3. Delete front \n4. Delete rear \n5. Display \n6. Exit \n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch(choice){
            case 1:
                printf("Enter item to insert front: ");
                scanf("%d", &item);
                insertfront(item);
                break;
            case 2:
                printf("Enter item to insert rear: ");
                scanf("%d", &item);
                insertrear(item);
                break;
            case 3:
                delfront();
                break;
            case 4:
                delrear();
                break;
            case 5:
                display();
                break;
            case 6:
                exit(0);
            default: printf("Invalid choice. Please enter a new one. \n");
        }
    }

    return 0;
}

