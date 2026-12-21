#include <stdio.h>
int main()
{
    int a,b,c,d ;
    d=(a=1,b=2,c=3,a+b+c);
    printf("value=%d\n",d);
    return 0;

}