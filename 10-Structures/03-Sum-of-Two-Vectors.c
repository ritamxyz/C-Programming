#include<stdio.h>
#include<math.h>
typedef struct vector{
    float x;
    float y;
}v;
void calVSum(v v1, v v2);
int main(){
    v v1;
    printf("Velue of 1st Vector Along X : ");
    scanf("%f", &v1.x);
    printf("Velue of 1st Vector Along Y : ");
    scanf("%f", &v1.y);
    v v2;
    printf("Velue of 2nd Vector Along X : ");
    scanf("%f", &v2.x);
    printf("Velue of 2nd Vector Along Y : ");
    scanf("%f", &v2.y);
    calVSum(v1, v2);
    return 0;
}
void calVSum(v v1, v v2){
    v vs = {0};
    vs.x = (v1.x) + (v2.x);
    vs.y = (v1.y) + (v2.y);
    printf("Vector Sum: %.2fi + %.2fj\n", vs.x, vs.y);
}