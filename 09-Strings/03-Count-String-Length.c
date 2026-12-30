#include<stdio.h>
int countLength(char arr[]);
int main(){
    char str[1000];
    printf("Your String: ");
    fgets(str, 1000, stdin);
    int c = countLength(str);
    printf("String Length: %d", c);
    return 0;
}
int countLength(char arr[]){
    int count=0, i=0;
    while(arr[i]!=0){
        count++;
        i++;
    }
    return count-1;
}