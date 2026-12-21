/*Write a C program to display the n terms of odd natural numbers and their sum.*/
#include <stdio.h>
int main(){
    int n,i=1,c=0,sum=0;
    printf("Enter numbers:");
    scanf("%d",&n);
    printf("The odd numbers are:");
    while(c<n){
        printf("%d",i);
        sum=sum+i;
        i=i+2;
        c++;
    }
    printf("\nThe sum of odd numbers is: %d\n", sum);
    return 0;
}
