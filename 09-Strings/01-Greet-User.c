#include<stdio.h>
void printFn(char arr[]);
int main(){
    char greet[8] = {'H', 'e', 'l', 'l', 'o', '!', ' ', '\0'};
    char user[100];
    printf("Your Name: ");
    scanf("%s", user);
    printFn(greet);
    printFn(user);
    return 0;
}
void printFn(char arr[]){
    for(int i=0; arr[i]!='\0'; i++){
        printf("%c", arr[i]);
    }
}