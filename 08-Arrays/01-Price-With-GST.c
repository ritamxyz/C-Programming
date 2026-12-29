#include<stdio.h>
int main(){
    int n;
    printf("Enter Total Items: ");
    scanf("%d", &n);

    float price[n], gst[n];
    for(int i=0; i<n; i++){
        printf("Enter The Price of %d : ", i+1);
        scanf("%f", &price[i]);
        gst[i]=price[i]*0.18;
    }
    for(int i=0; i<n; i++){
        printf("Final Price of %d Item: %.2f (GST: %.2f)\n", i+1, (price[i]+gst[i]), gst[i]);
    }

    return 0;
}