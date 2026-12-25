#include<stdio.h>
void modNums(int **pptr1, int **pptr2);
int main(){
    int n1, n2;
    printf("Enter a Number: ");
    scanf("%d", &n1);
    printf("Enter Another Number: ");
    scanf("%d", &n2);

    int *ptr1 = &n1;
    int *ptr2 = &n2;

    int **pptr1 = &ptr1;
    int **pptr2 = &ptr2;

    int orgN1 = *ptr1;
    int orgN2 = *ptr2;

    printf("Before modification...\n");
    printf("A = %d\nB = %d\n", orgN1, orgN2);

    modNums(pptr1, pptr2);
    
    printf("After modification and swapping...\n");
    printf("A = %d\nB = %d\n", n1, n2);
    return 0;
}
void modNums(int **pptr1, int **pptr2){
    **pptr1 += 10;
    **pptr2 -= 5;
    int temp = **pptr1;
    **pptr1 = **pptr2;
    **pptr2 = temp;
}
