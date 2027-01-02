#include<stdio.h>
int main(){
    FILE *fptr;
    fptr = fopen("Files/dummy1.txt", "r");

    int n;
    fscanf(fptr, "%d", &n);
    printf("%d\n", n);
    fscanf(fptr, "%d", &n);
    printf("%d\n", n);
    fscanf(fptr, "%d", &n);
    printf("%d\n", n);
    fscanf(fptr, "%d", &n);
    printf("%d\n", n);
    fscanf(fptr, "%d", &n);
    printf("%d\n", n);

    fclose(fptr);
    return 0;
}