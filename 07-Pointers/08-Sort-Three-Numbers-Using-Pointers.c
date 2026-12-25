#include<stdio.h>
void sortNums(int *n1, int *n2, int *n3);
int main(){
    int n1, n2, n3;
    printf("Enter 3 Numbers\n");
    scanf("%d %d %d", &n1, &n2, &n3);
    
    sortNums(&n1, &n2, &n3);
    printf("Ascending Order: %d %d %d", n1, n2, n3);
    return 0;
}
void sortNums(int *n1, int *n2, int *n3){
    if(*n1 > *n2){
        int temp = *n1;
        *n1 = *n2;
        *n2 = temp;
    }
    if(*n1 > *n3){
        int temp = *n1;
        *n1 = *n3;
        *n3 = temp;
    }
    if(*n2 > *n3){
        int temp = *n2;
        *n2 = *n3;
        *n3 = temp;
    }
}
