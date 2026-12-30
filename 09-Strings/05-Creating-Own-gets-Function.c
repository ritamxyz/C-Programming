#include<stdio.h>
void takeInput(char arr[]);
int main(){
    char firstName[100];
    char lastName[100];
    int age;
    printf("Enter First Name: ");
    takeInput(firstName);
    printf("Enter Last Name: ");
    takeInput(lastName);
    printf("Enter Your Age: ");
    scanf("%d", &age);
    if(age>=18){
        printf("Hello %s %s! You can drive.\n", firstName, lastName);
    }else{
        printf("Hello %s %s! You can not drive.\n", firstName, lastName);
    }
}
void takeInput(char arr[]){
    char ch;
    int i=0;
    
    while(ch!='\n'){
        scanf("%c", &ch);
        arr[i]=ch;
        i++;
    }
    arr[i-1]='\0';
}