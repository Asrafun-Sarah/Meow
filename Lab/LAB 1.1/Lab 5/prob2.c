#include<stdio.h>
float func(int);
int main(){
    int n;
    printf("Input any number for square :");
    scanf("%d",&n);
    float mult=func(n);
    printf("The square of %d is : %.2f",n,mult);
}
float func(int x){
    float ans=(x*x);
    return ans;
}