//Write a C program to compute the perimeter and area of a rectangle with a
//height of 7 inches and width of 5 inches.
//Expected Output:
//Perimeter of the rectangle = 24 inches
//Area of the rectangle = 35 square inches

#include<stdio.h>
int main(){
    int height = 7 , width = 5;
    printf("perimeter of the rectangle = %d inches\n",2*(7+5));
    printf("Area of the rectangle = %d \n",7*5);
    return 0;
}