/*Calculating the Number of Digits in an Integer....using do-while loop*/
#include<stdio.h>
int main(){
    int i=0,n;
     printf("Enter a nonnegative integer: ");
    scanf("%d",&n);
    do{
        n/=10;
        i++;
    }while(n != 0);
     printf("The number has %d digits .\n",i);
    return 0;
}