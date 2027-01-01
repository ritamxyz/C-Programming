#include<stdio.h>
void trim(char str[]){
    int j=0;
    for(int i=0; str[i]!='\0'; i++){
        if(str[i] != ' '){
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';
}
int main(){
    char str[999];
    printf("Enter Your String: ");
    fgets(str, 999, stdin);
    printf("New String: ");
    trim(str);
    puts(str);
    return 0;
}