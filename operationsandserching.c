#include<stdio.h>
void traversal(int arr[], int n) {
    printf("The elements are: ");
 for(int i=0; i<n; i++) {
        printf("%d ", arr[i]);
    }
}
void linearsearch(int arr[], int n, int key) {
    int found=0;
    for(int i=0; i<n; i++) {
        if(arr[i]==key) {
            printf("Element found at position %d", i+1);
            found=1;
            break;
        }
    }
    if(found==0) {
        printf("Element not found");
    }
}
void binarysearch(int arr[], int n, int key) {
    int left=0, right=n-1, mid, found=0;
    while (left<=right) {
        mid=(left+right)/2;
        if(key==arr[mid]) {
            printf("Element found at position %d", mid+1);
            found=1;
            break;
        }
        else if(key>arr[mid]) {
            left=mid+1;
        }
        else {
            right=mid-1;
        }
    }
    if (found==0) {
        printf("Element not found!");
    }
}
void insertion(int arr[], int n, int x, int pos) {
    for(int i=n; i>pos; i--) {
        arr[i]=arr[i-1];
    }
    arr[pos]=x;
    n++;
}
void updation (int arr[], int n, int x, int pos) {
    arr[pos]=x;
}
void deletion(int arr[], int n, int pos) {
    for(int i=pos; i<=n-1; i++) {
        arr[i]=arr[i+1];
    }
}
void bubblesort(int arr[], int n) {
    int temp;
    for(int i=0; i<n-1; i++) {
        for(int j=0; j<n-i-1; j++) {
            if(arr[j]>arr[j+1]) {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
}
int main () {
    int n;
    printf("Enter size of array:");
    scanf("%d", &n);
    int arr[n];
    printf("Enter elements of array: ");
    for(int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
    }
    traversal(arr, n);
    int key;
    printf("\n Enter an element to be searched: ");
    scanf("%d", &key);
    linearsearch(arr, n, key);
    printf("\n");
    binarysearch(arr, n, key);
     printf("\n");
     bubblesort(arr, n);
     traversal(arr, n);
    int x, x2, pos, pos1;
    printf("Enter a value to insert: ");
    scanf("%d", &x);
    printf("Enter the index to insert:");
    scanf("%d", &pos);
    insertion(arr, n, x, pos);
    traversal(arr, n);
    printf("Enter position to be updated: ");
    scanf("%d", &pos1);
    printf("eneter updated value: ");
    scanf("%d", &x2);
    updation(arr, n, x2, pos1);
    traversal(arr, n);
    int pos2;
    printf("Enter position to be deleted: ");
    scanf("%d", &pos2);
    deletion(arr, n, pos2);
    traversal(arr, n);
    return 0;
}