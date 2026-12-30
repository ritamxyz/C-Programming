#include<stdio.h>
int main(){
    char name[100];
    printf("Your Name: ");
    gets(name);
    char msg[1000];
    printf("Type Your Message: ");
    fgets(msg, 1000, stdin);
    printf("%s Says: %s", name, msg);
    return 0;
}