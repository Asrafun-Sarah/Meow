#include<stdio.h>
void func(int , int );
int main(){
    int x,y;
    printf("Input 1st number :");
    scanf("%d",&x);
    printf("Input 2nd number :");
    scanf("%d",&y);
    printf("Before swapping: x=%d and y=%d\n",x,y);
    func(x,y);
}
void func(int m,int n ){
    int temp;
    temp=m;
    m=n;
    n=m;
    printf("After swapping:  x=%d and y=%d",m,n);
}