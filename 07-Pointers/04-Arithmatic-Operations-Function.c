#include<stdio.h>
void doOpns(int *a, int *b, int *s, int *d, int *p, int *q, int *r);
int main(){
    int a, b, sum, diff, prod, questiont, rem;
    printf("Enter A: ");
    scanf("%d", &a);
    printf("Enter B: ");
    scanf("%d", &b);
    
    doOpns(&a, &b, &sum, &diff, &prod, &questiont, &rem);
    
    printf("Sum = %d\n", sum);
    printf("Difference = %d\n", diff);
    printf("Product = %d\n", prod);
    printf("Quesiont = %d\n", questiont);
    printf("Remainder = %d\n", rem);
    return 0;
}
void doOpns(int *a, int *b, int *s, int *d, int *p, int *q, int *r){
    *s = *a + *b;
    *d = *a - *b;
    *p = (*a) * (*b);
    *q = *a / *b;
    *r = *a % *b;
}
