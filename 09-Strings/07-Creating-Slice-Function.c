#include<stdio.h>
#include<string.h>
void sliceFn(char str[], int s, int e);
int main(){
    char str[999];
    int s, e;
    printf("Enter Your String: ");
    fgets(str, 999, stdin);
    printf("Enter Starting Index: ");
    scanf("%d", &s);
    printf("Enter Ending Index: ");
    scanf("%d", &e);
    sliceFn(str, s, e);
    return 0;
}
void sliceFn(char str[], int s, int e){
    char sliceStr[999];
    int j=0;
    for(int i=s; i<=e; i++){
        sliceStr[j] = str[i];
        j++;
    }
    sliceStr[j]='\0';
    puts(sliceStr);
}