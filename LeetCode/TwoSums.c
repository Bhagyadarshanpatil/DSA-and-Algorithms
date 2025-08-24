
#include<stdio.h>
 struct ListNode {
     int val;
     struct ListNode *next;
};

struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
 typedef struct ListNode* node;
    node l3=(node)malloc(sizeof( struct ListNode));
    node first=l3;
    l3->val=0;
    
    int c=0;
    while (l1!=NULL || l2!=NULL || c!=0){
        int val1=(l1==NULL)? 0: l1->val ;
        int val2=(l2==NULL)? 0: l2->val ;
        l3->val= (val1 + val2 + c)%10;
        c=(val1+val2) / 10;
        l1=(l1==NULL)? NULL:l1->next;
        l2=(l2==NULL)? NULL:l2->next;
        
        node l4=(node)malloc(sizeof( struct ListNode));
        
        l3->next=l4;
        l3=l3->next;

        
    }
    return first;
}
int main(){
    
}

