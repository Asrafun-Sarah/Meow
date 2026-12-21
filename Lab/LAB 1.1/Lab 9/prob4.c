#include<stdio.h>
int* func(int *x, int *y);
int main(){
    int a,b;
    printf("Input the numbers :");
    scanf("%d %d",&a,&b);
    int *results;
    results=func(&a,&b);
    printf("Largest number is : %d\n",*results);
    return 0;
}
int* func(int *x, int *y){
    if(*x>*y){
        return x;
    }
    else{
        return y;
    }
}