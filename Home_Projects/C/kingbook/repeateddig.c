/*Checking a Number for Repeated Digits*/
#include<stdio.h>
int main(){
    int n,seen[10]={0};
    printf("Enter the number :");
    scanf("%d",&n);
    int rem;
    while(n>0){
        rem=n%10;
        if(seen[rem]==1){
            break;
        }
        seen[rem]=1;
        n=n/10;
    }
    if(n>0){
        printf("found");
    }
    else{
        printf("Not found");
    }
    return 0;
}