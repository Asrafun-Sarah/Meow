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