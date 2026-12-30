#include<stdio.h>
#include<string.h>
void salting(char pass[]);
int main(){
    char password[100];
    printf("Create Your Password: ");
    scanf("%s", password);
    salting(password);
}
void salting(char pass[]){
    char systemRecordPassword[200];
    strcpy(systemRecordPassword, pass);
    char salt[] = "NamakMasala123SBILunchTime";
    strcat(systemRecordPassword, salt);
    printf("Password Created By User: %s\n", pass);
    printf("System Recorded Password: %s\n", systemRecordPassword);
}