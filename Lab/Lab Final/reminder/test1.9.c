#include<stdio.h>

int main(){
    int years;
    scanf("%d",&years);

    if(years%400==0 || (years%4==0 && years%100!=0)){
        printf("Leap Year\n");
    }
    else{
        printf("Not leap year\n");
    }
    return 0;
}