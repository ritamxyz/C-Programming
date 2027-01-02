#include<stdio.h>
#include<string.h>
typedef struct addresses{
    int house;
    char street[100];
    char city[100];
    char state[100];
    int pin;
}add;
void inputAdd(add a[], int n);
int main(){
    int n;
    printf("How many addresses you want to input? ");
    scanf("%d", &n);
    add a[n];
    inputAdd(a, n);
    printf("================================================================\n");
    printf("                          ADDRESSES                             \n");
    printf("----------------------------------------------------------------\n");
    for(int i=0; i<n; i++){
        printf("Address %d: %d, %s, %s, %s, %d\n", i+1, a[i].house, a[i].street, a[i].city, a[i].state, a[i].pin);
        printf("----------------------------------------------------------------\n");
    }
    return 0;
}
void inputAdd(add a[], int n){
    for(int i=0; i<n; i++){
        printf("-------------------------------\n");
        printf("For Address %d\n", i+1);
        printf("-------------------------------\n");
        printf("House No: ");
        scanf("%d", &a[i].house);
        while (getchar() != '\n'); 
        printf("Street: ");
        gets(a[i].street);
        printf("City: ");
        gets(a[i].city);
        printf("State: ");
        gets(a[i].state);
        printf("PIN Code: ");
        scanf("%d", &a[i].pin);
        printf("\n");
    }
}