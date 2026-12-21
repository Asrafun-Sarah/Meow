#include<stdio.h>
int main(){
int a=2,b=3,t;
t=a+b;
a=t-a;
b=t-b;
printf("%d",a);
printf("%d",b);
return 0;
}
