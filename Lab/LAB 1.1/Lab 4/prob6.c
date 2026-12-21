//Write a program to generate and print the Fibonacci series up to a given number or term.
#include<stdio.h>
int main(){
    int N;
    scanf("%d",&N);
    int arr[N];
    arr[0]=0;
    arr[1]=1;
    printf("%d ",arr[0]);
    printf("%d ",arr[1]);
    for(int i=2 ; i<N ; i++ ){
        arr[i]=arr[i-2]+arr[i-1];
        printf("%d ",arr[i]);
    }
    return 0;
}