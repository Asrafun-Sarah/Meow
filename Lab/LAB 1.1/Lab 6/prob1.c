#include<stdio.h>
int main(){
    int a=10, n=3 ;
    int *p=&a;
    printf("The value o a = %d\n",a);
    printf("The address of a = %p\n",&a);
    printf("The address of p=%p\n",p);
    printf("The value of a= %d\n",*p);
    printf("The addres of p=%p\n",&p);
    printf("The address of n=%p\n",&n);
    return 0;
}