#include<stdio.h>
char checkPalindrome(int *n, int *rev, int *org);
int main(){
    int n, rev = 0, org;
    printf("Enter A Number: ");
    scanf("%d", &n);
    org = n;

    if( checkPalindrome(&n, &rev, &org) == 'Y'){
        printf("Palindrome Number");
    }else{
        printf("Not a Palindrome Number");
    }

    return 0;
}
char checkPalindrome(int *n, int *rev, int *org){
    
    while(*n != 0){
        *rev = (*rev)*10 + *n%10;
        *n/=10;
    }
    
    if(*rev == *org){
        return 'Y';
    }else{
        return 'N';
    }
}
