#include<stdio.h>
int main(){
    FILE *fptr;
    fptr = fopen("Files/dummy2.txt", "w");
    fprintf(fptr, "Ami MLA Fatakesto\n");
    fprintf(fptr, "%c", 'H');
    fprintf(fptr, "%c", 'e');
    fprintf(fptr, "%c", 'y');
    fprintf(fptr, "%d", 543);
    fclose(fptr);
    return 0;
}