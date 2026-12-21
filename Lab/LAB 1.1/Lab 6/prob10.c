#include<stdio.h>
int add(int,int);
int main(){
    int a;
    printf("Input any number to find sum of digits:");
    scanf("%d",&a);
    int summ=0;
    int sum=add(a,summ);
    printf("The sum is = %d",sum);
}
int add(int p, int summ){
    int digit=p%10;
    summ=summ+digit;
    if(p==0){
        return summ;
    }  
    else{
        return add( p/10, summ);
    }
}