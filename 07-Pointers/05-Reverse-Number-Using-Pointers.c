#include<stdio.h>
void reverseNum(int *n, int *rev);
int main(){
    int n, rev = 0, org;
    printf("Enter A Number: ");
    scanf("%d", &n);
    org = n;
    
    reverseNum(&n, &rev);
    
    printf("\nOriginal Number = %d\n", org);
    printf("Reversed Number = %d\n", rev);
    return 0;
}
void reverseNum(int *n, int *rev){
    while(*n != 0){
        *rev = (*rev)*10 + *n%10;
        *n/=10;
    }
}
