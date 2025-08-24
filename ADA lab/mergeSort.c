#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define max 50000

void generateRandomArray(int size, int arr[]){
    for(int i=0; i<size; i++)
        arr[i]=rand()%size;
}

void swap(int arr[], int a, int b){
    int temp=arr[a];
    arr[a]=arr[b];
    arr[b]=temp;
}

void merge(int arr[], int low, int mid, int high){
    int n1=mid-low + 1, n2= high-mid;
    int left[n1], right[n2];
    for (int i = 0; i < n1; i++) //copy first half elements to left arr
        left[i] = arr[low + i];
    for (int j = 0; j < n2; j++) // copy next half to right arr
        right[j] = arr[mid + 1 + j];

    int i=0, j=0, k=low;
    
    while( i<n1 && j<n2){
        if(left[i]<=right[j]){
            arr[k++]=left[i++];
        }
        else{
            arr[k++]=right[j++];
        }
    }
    while(i<n1)
        arr[k++]=left[i++];
    while(j<n2)
        arr[k++]=right[j++];
}

void mergesort(int arr[], int low, int high){
    if(low < high){
        int mid=(low + high)/2;
        mergesort(arr,low,mid);
        mergesort(arr,mid+1,high);
        merge(arr,low,mid,high);
    }
}

int main(){
    for(int i=5000; i<max; i+=5000){
        int arr[i];
        generateRandomArray(i,arr);
        int n = sizeof(arr) / sizeof(arr[0]);
        clock_t start= clock();
        mergesort(arr, 0, n - 1);
        clock_t end= clock();
        printf("time taken for %d elements= %.2f ms\n",i,(double)(end-start)*1000/CLOCKS_PER_SEC);
        //printf("Sorted array: ");
        //printArray(arr, n);
    }
    return 0;
}