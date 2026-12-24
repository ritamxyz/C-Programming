#include<stdio.h>
int main(){
    int n = 5;
    int *ptr = &n;
    
    int **pptr = &ptr;
    
    printf("Value of N = %d\n", **pptr);
    return 0;
}
