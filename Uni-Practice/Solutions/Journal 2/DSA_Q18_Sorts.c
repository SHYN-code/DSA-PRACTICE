//* 18. Perform Selection Sort, Quick Sort & Merge Sort on an array of Integers.

#include <stdio.h>

#define N 10

void selectionsort(int arr1[]);
int partition(int arr2[], int lb, int ub);
void quicksort(int arr2[], int lb, int ub);
void merge(int arr3[], int lb3, int ub3, int mid);
void mergesort(int arr3[], int lb3, int ub3);

int main()
{
    //* Selection Sort
    int arr1[N]={1,3,5,9,8,7,10,2,4,6};
    selectionsort(arr1);

    printf("Selection Sort : ");
    for(int i=0; i<N; i++){
        printf("%d  ",arr1[i]);
    }
    printf("\n");


    //* Quick Sort
    int arr2[N]={1,3,5,9,8,7,10,2,4,6};
    int lb=0,ub=N-1;
    quicksort(arr2, lb,ub);

    printf("Quick Sort : ");
    for(int i=0; i<N; i++){
        printf("%d  ",arr2[i]);
    }
    printf("\n");


    //* Merge Sort
    int arr3[N]={1,3,5,9,8,7,10,2,4,6};
    int lb3=0,ub3=N-1;
    mergesort(arr3, lb3,ub3);
    
    printf("Merge Sort : ");
    for(int i=0; i<N; i++){
        printf("%d  ",arr3[i]);
    }
    printf("\n");

return 0;
}

void selectionsort(int arr1[]){
    for(int i=0; i<N; i++){
        int min = i;
        for(int j=i+1; j<N; j++){
            if(arr1[j] < arr1[min]){
                min=j;
            }
        }
        if(min != i){
                int temp=arr1[i];
                arr1[i] = arr1[min];
                arr1[min] = temp;
            }
    }
}


int partition(int arr2[], int lb, int ub){
    int pivot = arr2[lb];
    int start = lb;
    int end = ub;
    while(start < end){
        while(start <= ub && arr2[start] <= pivot){
            start++;
        }
        while(arr2[end] > pivot){
            end--;
        }
        if(start < end){
            int temp = arr2[start];
            arr2[start] = arr2[end];
            arr2[end] = temp;
        }
    }
    int temp = arr2[lb];
    arr2[lb] = arr2[end];
    arr2[end] = temp;

    return end;
}

void quicksort(int arr2[], int lb, int ub){
    if(lb < ub){
        int loc = partition(arr2,lb,ub);
        quicksort(arr2,lb,loc-1);
        quicksort(arr2,loc+1,ub);
    }
}

void merge(int arr3[], int lb3, int ub3, int mid){
    int b[N];
    int i = lb3;
    int j = mid + 1;
    int k = lb3;

    while(i <= mid && j <= ub3){
        if(arr3[i] <= arr3[j]){
            b[k] = arr3[i];
            i++;
        }else{
            b[k] = arr3[j];
            j++;
        }k++;
    }
    if(i > mid){
        while(j<=ub3){
            b[k] = arr3[j];
            j++;
            k++;
        }
    }else{
        while(i<=mid){
            b[k] = arr3[i];
            i++;
            k++;
        }
    }
    for(k = lb3; k <= ub3; k++){
        arr3[k] = b[k];
    }
}

void mergesort(int arr3[], int lb3, int ub3){
    if(lb3 < ub3){
        int mid = (lb3 + ub3)/2;
        mergesort(arr3,lb3,mid);
        mergesort(arr3,mid+1,ub3);
        merge(arr3,lb3,ub3,mid);
    }
}