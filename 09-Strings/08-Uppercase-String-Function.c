#include<stdio.h>
void toUpperCase(char str[]){
    for(int i=0; str[i]!='\0'; i++){
        if(str[i]>='a' && str[i]<='z'){
            str[i] = str[i] - 32;
        }
    }
}
int main(){
    char str[999];
    printf("Enter String: ");
    fgets(str, 999, stdin);
    printf("New String is : ");
    toUpperCase(str);
    puts(str);
    return 0;
}