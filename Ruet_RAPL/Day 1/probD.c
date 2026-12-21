#include<stdio.h>
int main(){
    float  Area, phi = 3.141592653,R;
    scanf("%f",&R);
    Area = phi*R*R;
    printf("%.9f",Area);
    return 0;
}