#include<stdio.h>
int add(int *p , int *q);
int main(){
    int a,b;
    scanf("%d%d",&a,&b);
    int sum=add(&a,&b);
    printf("Sum is = %d\n",sum);
    return 0;
}
int add(int *p , int *q){
    int sum = *p + *q;
    return sum;
}