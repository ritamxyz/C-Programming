#include<stdio.h>
void calPower(int **base, int power);
int main(){
    int base, power;
    printf("Enter Base Value: ");
    scanf("%d", &base);
    printf("Enter Power Value: ");
    scanf("%d", &power);
    
    int *ptr = &base;
    int **pptr = &ptr;
    
    calPower(pptr, power);
    printf("Result = %d", *ptr);
    return 0;
}
void calPower(int **base, int power){
    int result = 1;
    int orgBase = **base;
    for(int i=1; i<=power; i++){
        result = result*orgBase;
    }
    **base = result;
}
