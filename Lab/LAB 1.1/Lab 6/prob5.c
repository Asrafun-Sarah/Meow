#include<stdio.h>
int main(){
    int a=4,b=5;
    int *p=&a;
    int *q=&b;
    if(*p>*q){
        printf("Large is = %d\n",*p);
    }
    else{
        printf("Large is = %d\n",*q);
    }
    if(*p<*q){
        printf("Lowest is = %d\n",*p);
    }
    else{
        printf("Lowest is = %d\n",*q);
    }

}