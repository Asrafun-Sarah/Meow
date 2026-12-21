#include<stdio.h>
int main(){
    int N,M,sum;
    scanf("%d",&M);
    scanf("%d",&N);
    
    sum=0;
    for(int i=M;i<=N;i++){
        sum=sum+i;
    }
    printf("Sum is = %d",sum);
    return 0;
}