#include<stdio.h>
void swape(int *p , int *q);
int main(){
    int a=10 , b=15;
    swape(&a,&b);
    printf("Now a= %d\n",a);
    printf("Now b= %d\n",b);
    return 0;
}
void swape(int *p , int *q){
    int temp=*p;
    *p=*q;
    *q=temp;
}
