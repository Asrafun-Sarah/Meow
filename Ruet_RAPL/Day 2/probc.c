#include<stdio.h>
int main(){
    long long N,sum,T,temp;
    scanf("%lld",&T);
  
    
        temp=T;
        for( ;temp>0;temp--){
   scanf("%lld",&N);
        
sum=1;
for(int i=1;i<=N;i++){
    sum=sum*i;
    
}
printf("%lld\n",sum);
}
    return 0;
}