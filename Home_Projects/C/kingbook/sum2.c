/* Sums a series of numbers ...Using do-while loop */
#include<stdio.h>
int main(){
    int n,sum=0;
    printf("This program sums a series of integers.\n");
    do{
        printf("Enter integers (0 to terminate): ");
        scanf("%d",&n);
        sum+=n;
    }while(n!=0);
    printf("The sum is : %d",sum);
    return 0;
}