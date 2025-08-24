#define SIZE 50 
#include <stdio.h>
char s[SIZE], post[SIZE];
int top = -1,j,i=0;
int pr(char elem, int a) 
{
    switch (elem)
    {
        case '#': return -1;
        case '(': return (a==0)? 9:0; //a=0 means input precedence;
        case ')': return 0;
        case '+':
        case '-': return (a==0)? 1:2;
        case '*':
        case '/':
        case '%': return (a==0)? 3:4;
        case '$':
        case '^': return (a==0)? 6:5;
        default: return (a==0)? 7:8;
    }
}
void push(char elem){
    s[++top] = elem;
}
char pop(char ch) {
    post[j++]= s[top--];
    if (pr(ch,0)<pr(s[top],1))
        pop(ch);
}
int main(){
char infx[50], ch, elem, temp;
printf("\n\nRead the Infix Expression ? ");
scanf("%s", infx);
push('#');
while ((ch = infx[i++]) != '\0')
{
    if (pr(ch,0)<pr(s[top],1))
        pop(ch);
    if (pr(ch,0)>pr(s[top],1))
        push(ch);
    if (pr(ch,0)==pr(s[top],1))
        temp=s[top--];
}
while (s[top]!='#'){
    post[j++]=s[top--];
}
post[i] = '\0';
printf("\n\nGiven Infix Expn: %s \nPostfix Expn: %s\n ", infx, post);
return (0);
}