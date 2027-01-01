#include<stdio.h>
#include<string.h>
int main(){
    char str[999];
    printf("Enter String: ");
    fgets(str, 999, stdin);
    char search;
    printf("Enter The Search Character: ");
    scanf("%c", &search);
    int occ = 0;
    for(int i=0; str[i]!='\0'; i++){
        if(str[i] == search){
            occ++;
        }
    }
    if(occ>0){
        printf("Character Found.\nIt occured %d times in the string\n", occ);
    }else{
        printf("Character Not Found.\n");
    }
    return 0;
}