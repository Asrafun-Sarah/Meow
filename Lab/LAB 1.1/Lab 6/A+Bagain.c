#include<stdio.h>
int main(){
    int t,num,temp,sum,digit;
    scanf("%d",&t);
    for(int i = 0  ; i < t ; i++ ){
        scanf("%d",&num);
        sum=0;
        temp=num;
        for( ; temp>0 ; temp=temp/10){
            digit=temp%10;
            sum=sum+digit;
        }
        printf("%d\n",sum);
    }
    return 0;
}