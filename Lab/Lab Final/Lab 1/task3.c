/*
3. Write a C program to convert specified days into years, weeks and days.
Note: Ignore leap year.
Test Data :
Number of days : 1329
Expected Output :
Years: 3
Weeks: 33
Days: 3
*/
/*#include<stdio.h>
int main(){
    int days;

    scanf("%d",&days);
    int year=days/365;
    days=days%365;
    int weeks=days/7;
    days=days%7;

    printf("Years : %d\n",year);
    printf("Weeks : %d\n",weeks);
    printf("Days  : %d\n",days);
    
    return 0;
}*/
#include<stdio.h>
int main () {
    int days,year,weeks ;
    scanf("%d",&days);

    year  = days/365 ;
    days  = days%365 ;
    weeks = days/7   ;
    days  = days%7   ;
    
    printf("Years = %d\n",year);
    printf("Weeks = %d\n",weeks);
    printf("Days  = %d\n",days);
     
    return 0;
}