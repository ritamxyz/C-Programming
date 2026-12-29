#include<stdio.h>
void reverseArray(int arr[], int n);
int main(){
    int n;
    printf("Enter Total Array Elements: ");
    scanf("%d", &n);
    int arr[n];
    for(int i=0; i<n; i++){
        printf("Enter %d Number: ", i+1);
        scanf("%d", &arr[i]);
    }
    printf("Your Array:\n");
    for(int i=0; i<n; i++){
        printf("%d \t", arr[i]);
    }
    reverseArray(arr, n);
    printf("\nReversed Array:\n");
    for(int i=0; i<n; i++){
        printf("%d \t", arr[i]);
    }
    return 0;
}
void reverseArray(int arr[], int n){
    for(int i=0; i<n/2; i++){
        int a = arr[i];
        int b = arr[n-i-1];
        arr[i] = b;
        arr[n-i-1] = a;
    }
}