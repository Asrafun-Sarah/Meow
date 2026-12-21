#include<stdio.h>
int main(){
    int D,Y,W,d,R,RR;
    printf("Number of days :");
    scanf("%d",&D);
    Y=D/365;
    R=D%365;
    W=R/7;
    d=R%7;
    printf("Years:%d\n",Y);
    printf("Weeks:%d\n",W);
    printf("Days:%d\n",d);
    return 0;
}