#include<stdio.h>
#include<stdlib.h>

typedef struct{
    char name[20];
    int id;
} emp;
int n;
void main(){
    int emp_id,loc;
    int m=100;//m=size of hash table
    int choice;
    printf("enter number of employees: \n");
    scanf("%d",&n);
    
    emp hash[m];
    for(int i=0;i<m;i++){
        hash[i].id=0;
    }
    for(int i=1;i<=n;i++){
       printf("enter emp %d emp id and name\n",i);
       scanf("%d",&emp_id);
       loc=emp_id%m;
       while(hash[loc].id){
        loc=(loc+1)%m;
       }
       hash[loc].id=emp_id;
    
       scanf("%s",(hash[loc].name));
    }
    printf("Display the hash table? 1(yes) or 0(no): \n");
    scanf("%d",&choice);
    if(choice!=1) 
        exit(0);
    printf("hash Id    name\n");
    for (int i=0;i<m;i++){
        hash[i].id?(printf("%d    %d   %s\n",i,hash[i].id,hash[i].name)):printf("");
    }
}