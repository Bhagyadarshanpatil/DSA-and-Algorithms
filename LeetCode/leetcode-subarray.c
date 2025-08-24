#include <stdio.h>
int findLengthOfShortestSubarray(int* arr, int arrSize) {
    for (int i=0; i< arrSize; i++){
        int lb=-1, one=-1, c=0;
        if(i==arrSize-1)
            return 0;
        else if (arr[i]>arr[i+1]){
            for (int j=i+2;j<arrSize;j++){
                if (arr[j]<arr[i])
                    {lb=j;}
                if (i!=0 && arr[j]>=arr[i-1] && c==0)
                    {one=j;
                        c++;
                    }
                else if (i!=0 && arr[j]>=arr[i-1] && arr[j]<arr[one])
                    {one=j;}
                printf("lb=%d, one=%d, j=%d\n",lb,one,j);
                
            }
            
            if (lb>one && one!=-1 && lb!=-1)
                return one-i;
            else 
                return lb-i;

        }        
    }
    return -1;
}
int main(){
    int n;
    printf("enter the size of the array\n");
    scanf("%d",&n);
    int arr[n];
    printf("enter the array elements\n");
    for(int i=0; i<n; i++)
        scanf("%d",&arr[i]);
    int res=findLengthOfShortestSubarray(arr, n);
    printf("Length of the shortest subarray: %d\n", res);
    return 0;}