#include<stdio.h>
#include<math.h>
void validateChoice(char, int*);
void depIntl(int*);
void deposit(int *bal);
void withdraw(int *bal);
void menu(int *bal);
int main(){
    char choice;
    int balance = 0;
    printf("Open a Bank Account? (Y/N): ");
    scanf("%c", &choice);
    validateChoice(choice, &balance);
    return 0;
}
void validateChoice(char c, int* bal){
    if(c=='Y' || c=='y'){
        printf("Account Opened Succeessfully!\n");
        depIntl(bal);
    }else if(c=='n' || c=='N'){
        printf("Account Opening Terminated by User :(\n");
    }
}
void depIntl(int* bal){
    printf("Enter Initial Account Deposit Ammount: ");
    scanf("%d", bal);
    if(*bal>0){
        printf("Rs. %d successfully deposited in your account.\n", *bal);
        menu(bal);
    }else{
        printf("Please enter a valid ammount\n");
        *bal=0;
    }
}
void deposit(int *bal){
    int dep;
    printf("Enter Deposit Ammount: ");
    scanf("%d", &dep);
    if(dep>0){
        printf("Ammount %d deposited to Your Account Successfully\n", dep);
        *bal+=dep;
    }else{
        printf("Invalid Ammount Entered by User\n");
    }
}
void withdraw(int *bal){
    int with;
    printf("Enter The Withdrawal Ammount: ");
    scanf("%d", &with);
    if(with>0 && with<=(*bal)){
        printf("Withdrawal of Ammount %d Successfully From Your Account\n", with);
        *bal-=with;
    }else if(with>(*bal)){
        printf("Insufficient Ammount\n");
    }else{
        printf("Invalid Ammount Entered by User\n");
    }
}
void menu(int *bal){
    printf("--------------------\nMenu Bar\n");
    char ch;
    printf("1 to Check Balance\n2 to Deposit Money\n3 to Withdraw Money\nX to Leave\n--------------------\n-->Your Choice: ");
    scanf(" %c", &ch);
    if(ch=='x' || ch=='X'){
        return;
    }
    switch(ch){
        case '1':
            printf("Available Balance: %d\n", *bal);
            break;
        case '2':
            deposit(bal);
            break;
        case '3':
            withdraw(bal);
            break;
        default:
            printf("Ivalid Input");
    }
    menu(bal);
}