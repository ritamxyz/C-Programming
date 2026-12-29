#include<stdio.h>
int main(){
    int n;
    printf("Enter Number of Terms: ");
    scanf("%d", &n);
    if(n>0){
        int fibo[n];
        fibo[0] = 0;
        fibo[1] = 1;
        if(n==1){
            printf("%d\t", fibo[0]);
        }else if(n==2){
            printf("%d\t%d", fibo[0], fibo[1]);
        }else{
            printf("%d\t%d\t", fibo[0], fibo[1]);
            for(int i=2; i<n; i++){
                fibo[i] = (fibo[i-1] + fibo[i-2]);
                printf("%d\t", fibo[i]);
            }
        }
    }else{
        printf("Invalid Input");
    }
    
}