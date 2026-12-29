#include<stdio.h>
int oddCounts(int arr[], int n);
int inpNumbers(int* ptr, int n);

int main(){
    int n;
    printf("Enter Number of Elements: ");
    scanf("%d", &n);
    int nums[n];
    int *ptr = nums;
    int count = inpNumbers(ptr, n);
    printf("\nTotal Odd Numbers: %d", count);
    return 0;
}
int oddCounts(int arr[], int n){
    int count=0;
    for(int i=0; i<n; i++){
        if(arr[i]%2!=0){
            count++;
        }
    }
    return count;
}
int inpNumbers(int* ptr, int n){
    for(int i=0; i<n; i++){
        printf("Enter %d Number: ", i+1);
        scanf("%d", ptr);
        ptr++;
    }
    ptr-=n;
    printf("Your Inputs: ");
    for(int i=0; i<n; i++){
        printf("[ %d ] ", *ptr);
        ptr++;
    }
    ptr-=n;
    int c = oddCounts(ptr, n);
    return c;
}