/*10. Write a C program to find whether a given year is a leap year or not.
Test Data : 2016
Expected Output :
2016 is a leap year.*/
#include<stdio.h>
int main(){
    int y;
    scanf("%d",&y);

    if(y%400==0 || (y%4==0 && y%100!=0)){
        printf("%d is a leap year\n",y);
    }
    else{
        printf("%d is not a leap year\n",y);
    }
    return 0;
}