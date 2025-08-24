#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int fact[4]={0,0,0,0};
int increment(int index, int arr[], int n){
    if (arr[index]<9){
        arr[index]+=1;
    }
    else{
        arr[index]=1;
        index= increment(++index,arr,n);
    }
    if (index<=n) return n;
    else return index;

}
int digi_product(int arr[], int n){
    int prod=arr[0];
    for(int i=1; i<n;i++){
        prod=prod*arr[i];
    }
    return prod;
}
int factors(int t){
    while (t%2==0 ||t%3==0 ||t%5==0 ||t%7==0 )
    {
        if( t%2==0){
        t=t/2; fact[0]++;
        }
        if( t%3==0){
        t=t/3; fact[1]++;
        }
        if( t%5==0){
        t=t/5; fact[2]++;
        }
        if( t%7==0){
        t=t/7; fact[3]++;
        }
    }
    return t;
}
char* smallestNumber(char* num, long long t) {
    if(factors(t)!=1)
      return "-1";
    int n= strlen(num);
    int arr[n+10],size=n,j=0;
    for(int i=n+9; i>=0;i--){
        if(i<n){
            if(num[j]=='0')
                {arr[i]=1;j++;}
            else arr[i]=num[j++]-48;}
        else arr[i]=0;
        }
    j=0;
    char *str = (char *)malloc((size*2) * sizeof(char));
    str[0] = '\0';
    for(int i=size-1; i>=0;i--){
        char buffer[10];
        sprintf(buffer, "%d", arr[i]);
        strcat(str, buffer);
    }
    
    printf(" str= %s",str);
    return str; 
}
void main(){
    smallestNumber("112",140);
    printf("factors= %d  %d  %d  %d",fact[0],fact[1],fact[2],fact[3]);

}