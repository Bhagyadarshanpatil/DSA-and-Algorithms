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
int partition(int arr[], int low, int high){
    int pivot=low;
    int i=low;
    int j=high;
    while(1){
        do{ 
            i++;
        }while(arr[i]<arr[pivot]);//finds the leftmost element larger than pivot.
        do{ 
            j--;
        }while(arr[j]>arr[pivot]);//finds the rightmost element smaller than pivot.
        if (i>=j)
            return j;
        swap(arr,i,j);
        
    }
}
void quicksort(int arr[], int low, int high){
    if(low<high){
        int pivot=partition(arr,low,high);
        quicksort(arr,low,pivot-1);
        quicksort(arr,pivot+1,high);
    }
}
void printArray(int arr[], int size){
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main(){
    for(int i=5000; i<max; i+=5000){
        int arr[i];
        generateRandomArray(i,arr);
        int n = sizeof(arr) / sizeof(arr[0]);
        clock_t start= clock();
        quicksort(arr, 0, n - 1);
        clock_t end= clock();
        printf("time taken for %d elements= %.2f ms\n",i,(double)(end-start)*1000/CLOCKS_PER_SEC);
        //printf("Sorted array: ");
        //printArray(arr, n);
    }
    return 0;
}
