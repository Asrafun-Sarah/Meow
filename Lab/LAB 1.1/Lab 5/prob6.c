#include<stdio.h>
void myfunc(int);
int main(){
    int n;
    scanf("%d",&n);
    myfunc(n);
    return 0;
}
void myfunc(int num){
    int temp=num;
    int digit;
    int sum=0;
    for(  ;temp>0;temp=temp/10){
        digit=temp%10;
        sum=sum+(digit*digit*digit);
    }
    if(sum==num){
        printf("Armstrong\n");
    }
    else{
        printf("Not Armstrong\n");
    }
    int sum1=0;
    for(int i=1 ; i<num ; i++){
        if(num%i==0){
            sum1=sum1+i;
        }
    }
    if(sum1==num){
        printf("Perfect Numbers\n");
    }
    else{
        printf("Not Perfect Numbers");
    }
}