#include<stdio.h>
int main()
{
    int x,y,max;
    printf("Enter the value of x=");
    scanf("%d",&x);
    printf("Enter the value of y=");
    scanf("%d",&y);
    max=x>y?x:y;
    printf("Larger of x=%d and y=%d is max=%d",x,y,max);
    return 0;
}