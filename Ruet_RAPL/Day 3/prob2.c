#include<stdio.h>
int main(){
    int N;
    scanf("%d",&N);
    int marks[N];
    int sum=0;
for(int i=0;i<N;i++){
    scanf("%d",&marks[i]);
sum=sum+marks[i];
}   
printf("Sum is %d",sum); 
return 0;
}