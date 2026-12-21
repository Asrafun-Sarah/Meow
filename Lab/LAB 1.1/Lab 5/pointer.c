#include<stdio.h>
int main(){
    int x;
    scanf("%d",&x);
    int *p=&x;
    printf("%p\n",p);
    return 0;
}