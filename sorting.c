#include<stdio.h>
void bubblesort(int arr[], int n) {
    for(int i=0; i<n-1; i++) {
        for(int j=0; j<n-i-1; j++) {
            if(arr[j]>arr[j+1]) {
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    printf("Sorted array: ");
    for(int i=0; i<n; i++) {
        printf("%d ", arr[i]);
    }
}
void selectionsort(int arr[], int n) {
    for(int i=0; i<n-1; i++) {
        int min=arr[0];
        int minidx=-1;
        for(int j=1; j<=n-1; j++) {
            if(min>arr[j]) {
                min=arr[j];
                minidx=j;
            }
        }
        int temp=arr[minidx];
        arr[minidx]=arr[i];
        arr[i]=temp;
    }
    printf("Sorted array: ");
    for(int i=0; i<n; i++) {
        printf("%d ", arr[i]);
    }
}
int main () {
    int arr[100], n;
    printf("enter size of array: ");
    scanf("%d", &n);
    printf("Enter elements of array: ");
    for(int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
    }
    bubblesort(arr, n);
    selectionsort(arr, n);
}
