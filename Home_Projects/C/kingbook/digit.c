/*Calculating the Number of Digits in an Integer....using while loop*/
#include<stdio.h>
int main(){
    int n ;
    printf("Enter a nonnegative integer: ");
    scanf("%d",&n);
    int i=0;
    while(n != 0){
        n/=10;
        i++;
    }
    printf("The number has %d digits .\n",i);
    return 0;
}