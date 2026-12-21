#include<stdio.h>
void myfunc(int);
int main(){
    int n;
    printf("Input a positive number :");
    scanf("%d",&n);
    myfunc(n);
    return 0;
}
void myfunc(int x){
    if(x==2){
        printf("The number %d is a prime number.",x);
    }
    int count=0;
    for(int i=2 ; i<x ; i++ ){
        if(x%i==0){
            printf("The number %d is not a prime number.",x);
            break;
        }
        else{
            count++;
        }
    }
    if(count>1){
       printf("The number %d is a prime number.",x);
    }
}