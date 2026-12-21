/*12. Write a C program that will take a input (number n) and show the sum from
1 to n.*/
#include<stdio.h>
int main(){
    int n,sum=0;
    scanf("%d",&n);

    for(int i = 1 ; i<=n ; i++){
        sum=sum+i;
    }

    printf("Sum is %d\n",sum);

    return 0;
}