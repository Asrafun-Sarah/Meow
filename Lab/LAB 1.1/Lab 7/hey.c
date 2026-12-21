#include<stdio.h>
void add(int p, int q, int *result){
    *result= p+q;
}
int main(){
    int a=3,b=4,res;
    add(a,b,&res);
    printf("Sum is = %d\n",res);
    return 0;
}
