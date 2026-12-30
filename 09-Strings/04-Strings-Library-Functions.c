#include<stdio.h>
#include<string.h>
int main(){
    //find string's length
    char str[] = "Amanush";
    int length = strlen(str);
    printf("Length of String: %d\n", length);

    //copy string
    char orgStr[] = "Ami nayak hobo!";
    char copy[100];
    strcpy(copy, orgStr);
    puts(copy);

    //add strings togather
    char str1[1000] = "Hoyto amake karo mone nei ";
    char str2[] = "Ami je chilam ei grame te";
    strcat(str1, str2);
    puts(str1);

    //compare 2 strings
    char ami[] = "Ritam";
    char tumi[] = "Nilanjana";
    int result = strcmp(ami, tumi);
    if(result==0){
        printf("Same\n");
    }else{
        printf("Not Same\n");
    }
    return 0;
}