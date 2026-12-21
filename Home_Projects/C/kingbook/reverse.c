/*Reversing a number*/
#include<stdio.h>
int main(){
    int num,r=0,d;
    printf("Enter the number : ");
    scanf("%d",&num);
    while(num != 0){
        d=num%10;
        r=r*10+d;
        num/=10;
    }
    printf("Reverse number is : %d",r);
    return 0;
}