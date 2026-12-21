#include<stdio.h>
int main(){
    int j,t;
    while(t--){
        int n,k;
        scanf("%d%d",&n,&k);
        for(int i=0;i<n;i++){
            if(i%2==0){
                printf("1");
            }
            else 
            printf("0");
        }
    }
}