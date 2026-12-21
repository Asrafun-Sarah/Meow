# Lab 1

## Problem 01:
1. Write a C program to print your name, date of birth, and mobile number. 

### Theory : The printf() function in C is used to display formatted output on the console.

## Code :
```c
#include<stdio.h>
int main(){
    printf("Name  :Asrafun Naher Sarah\n");
    printf("DOB   :April 17,2006\n");
    printf("Mobile:01603135827\n");
    return 0;
}
```

![output](/Lab%201/L1_problem1.png)


## Problem 02:
2. Write a C program to compute the perimeter and area of a rectangle with a  height of 7 inches and width of 5 inches.

### Theory : Theory: This program calculates the perimeter and area of a rectangle using the formulas: Perimeter = 2 × (length + width) and Area = length × width.

## Code :
```c
#include<stdio.h>
int main(){
    int h=7,w=5;
    int p=2*(h+w);
    int a=h*w;
    printf("Perimeter of the rectangle = %d\n",p);
    printf("Area of the rectangle = %d\n",a);
    return 0;
}
```

![output](/Lab%201/L1_problem2.png)


## Problem 03:
3. Write a C program to convert specified days into years, weeks and days. Note: Ignore leap year.

### Theory : This program calculates the number of years, weeks, and remaining days from a given total number of days, assuming 365 days in a year and 7 days in a week.

## Code :
```c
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
```

![output](/Lab%201/L1_problem3.png)


## Problem 04:
4. Write a C program that accepts two item's weight and number of purchases  (floating point values) and calculates their average value.

### Theory : This program calculates the weighted average value of two items based on their respective weights and quantities, providing a more accurate representation of their combined value.

## Code :
```c
#include<stdio.h>
int main(){
    int i1,i2,no1,no2,a,c,d;
    printf("Weight - Item1:");
    scanf("%d",&i1);
    printf("No. of item1:");
    scanf("%d",&no1);
    printf("Weight - Item2:");
    scanf("%d",&i2);
    printf("No. of item2:");
    scanf("%d",&no2);
    d=i1*no1 + i2*no2;
    c=no1+no2;
   float avg=(float)d/c;
   printf("Average Value=%f", avg);
   return 0;

}
```

![output](/Lab%201/L1_problem4.png)


## Problem 05:
5. Write a C program to accept two integers and check whether they are equal  or not. 

### Theory : This program compares two integers using the equality operator (==) to determine if they are equal.

## Code :
```c
#include<stdio.h>
int main(){
    int x,y;
    scanf("%d",&x);
    scanf("%d",&y);
    if(x==y){
        printf("%d and %d are equal",x,y);
    }
    else
    printf("%d and %d are not equal",x,y);
    return 0;
}
```
![output](/Lab%201/L1_problem5.png)


## Problem 06:
6. Write a C program to check whether a given number is even or odd. 

### Theory : This program determines whether a given integer is even or odd by checking if it is divisible by 2 without a remainder using the modulus operator.

## Code :
```c
#include<stdio.h>
int main(){
    int x;
    printf("Enter the number :");
    scanf("%d",&x);
    if(x%2==0){
        printf("%d is an even number",x);
    }
    else
    printf("%d is an odd number",x);
    return 0;
}
```
![output](/Lab%201/L1_problem6.png)


## Problem 07:
7. Write a C program to read the value of an integer m and display the value of  n is 1 when m is larger than 0, 0 when m is 0 and -1 when m is less than 0. 

### Theory : This program evaluates an integer input and assigns a value of 1 if the number is positive, 0 if it's zero, and -1 if it's negative.

## Code :
```c
#include<stdio.h>
int main(){
    int m;
    printf("Enter the value of an integer m =");
    scanf("%d",&m);
    if(m>0){
        printf("The value of n = 1");
    }
    else if(m==0){
        printf("The value of n = 0");
    }
    else
    printf("The value of n = -1");
    return 0;
}
```
![output](/Lab%201/L1_problem7.png)


## Problem 08:
8.Write a C program to check whether an alphabet is a  vowel or a consonant.

### Theory : This program checks whether a given alphabetic character is a vowel or consonant by comparing it against predefined vowel characters.

## Code :
```c
#include<stdio.h>
int main(){
    char c;
    scanf("%c",&c);
    if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
        printf("The alphabet is a vowel.");
    }
    else
    printf("The alphabet is a consonant.");
    return 0;
}
```
![output](/Lab%201/L1_problem8.png)


## Problem 09:
9. Write a C program to read temperature in centigrade and display a suitable
message according to the temperature state below:
Temp < 0 then Freezing weather
Temp 0-10 then Very Cold weather
Temp 10-20 then Cold weather
Temp 20-30 then Normal in Temp
Temp 30-40 then Its Hot
Temp >=40 then Its Very Hot

### Theory: This program reads a temperature in Celsius and displays a message indicating the weather condition based on predefined temperature ranges.

## Code :
```c
#include<stdio.h>
int main(){
    int Temp;
    scanf("%d",&Temp);
    if(Temp < 0){
        printf("Freezing weather.");
    }
    else if(Temp>=0 && Temp<10){
        printf("Very Cold weather.");
    }
    else if(Temp>=10 && Temp<20){
        printf("Cold weather.");
    }
    else if(Temp>=20 && Temp<30){
        printf("Normal in Temp.");
    }
    else if(Temp>=30 && Temp<40){
        printf("Its Hot");
    }
    else{
    printf("Its very hot.");
    return 0;
    }
}
```
![output](/Lab%201/L1_problem9.png)


## Problem 10:
10.Write a C program to find whether a given year is a leap year or not.

### Theory : This program determines whether a given year is a leap year by applying the following rules: the year must be divisible by 4, but not by 100, unless it is also divisible by 400.

## Code :
```c
#include<stdio.h>
int main(){
    int y;
    scanf("%d",&y);
    if((y%4==0 && y%100!=0)||(y%400==0)){
        printf("%d is leap year",y);
    }
    else
    printf("%d is not leap year",y);
    return 0;
}
```
![output](/Lab%201/L1_problem10.png)


## Problem 11:
11. Write a C program to show the sum of (1-100).

### Theory : This program calculates the sum of integers from 1 to 100 using a loop, demonstrating the use of iterative structures in C programming.

## Code :
```c
#include<stdio.h>
int main(){
    int sum=0;
    for(int i=1;i<=100;i++){
        sum=sum+i;
    }
        printf("The sum of (1-100) is = %d",sum);
    return 0;
}
```
![output](/Lab%201/L1_problem11.png)


## Problem 12:
12.Write a C program that will take a input (number n) and show the sum from 1 to n.

### Theory : This program calculates the sum of integers from 1 to a user-inputted number n using a loop, demonstrating iterative summation in C.

## Code :
```c
#include<stdio.h>
int main(){
    int n,sum=0;
    printf("Number n =");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        sum=sum+i;
    }
    printf("The sum is = %d",sum);
    return 0;
}
```
![output](/Lab%201/L1_problem12.png)
