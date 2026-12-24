#include<stdio.h>
void swapFn(int, int);
void _swapFn(int*, int*);
int main(){
    int a = 6, b = 7;
    
    swapFn(a, b);
    printf("swaping the numbers...\nA = %d\nB = %d\n", a, b);
    
    _swapFn(&a, &b);
    printf("one more try...\nA = %d\nB = %d\n", a, b);
}
void swapFn(int a, int b){
    int temp = a;
    a = b;
    b = temp;
}
void _swapFn(int* a, int* b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
