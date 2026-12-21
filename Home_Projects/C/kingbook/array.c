#include<stdio.h>
int main(){
    int i,N;
    scanf("%d",&N);
    i=0;
    int a[N],b[N];
    while(i<N){
        scanf("%d%d",&a[i],&b[i]);
        a[i++]=b[i];
        printf("%d",a[i]);
        printf("%d",b[i]);
    }
    return 0;
}