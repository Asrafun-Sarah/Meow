#include<stdio.h>
int main(){
    int M,N;
    scanf("%d%d",&M,&N);
    if(N%2==0 || M%2==0){
        int sum=0;
        for(int i=M;i<=N;i=i+2){
            sum=sum+i;
        }
        printf("Sum is = %d",sum);
    }
    else printf("Invalid Input");
    return 0;
}