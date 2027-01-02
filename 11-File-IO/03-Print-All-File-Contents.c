#include<stdio.h>
int main(){
    FILE *ptr;
    ptr = fopen("Files/dummy3.txt", "r");

    char ch;
    ch = fgetc(ptr);

    while(ch != EOF){
        printf("%c", ch);
        ch = fgetc(ptr);
    }
    fclose(ptr);
    return 0;
}