#include<stdio.h>
int main()
{
    int x;
    printf("Size of int=%lu\n",sizeof(x));
    printf("Size of float =%lu\n",sizeof(float));
    printf("Size of character is=%lu\n",sizeof(char));
    printf("Size of double=%lu\n",sizeof(double));
    printf("Size of x=%lu\n",sizeof(5));
    printf("size of short int is =%lu\n",sizeof(short int));
    printf("Size of long double is=%lu",sizeof(long double));
    return 0;
}