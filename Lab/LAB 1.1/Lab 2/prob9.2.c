#include<stdio.h>
int main(){
    int N;
    scanf("%d",&N);
    for(int i = N; i>0 ; i--){
        for(int j=1 ; j<=(N-i);j++){
            printf("   ");
        }
        for(int k=1 ; k<=(2*i-1); k++){
           printf(" %d ",k);
        }
        printf("\n");
    }
    for(int i = 1 ; i<=N ; i++){
        if(i==1){
            continue;
        }
        for(int j=1 ; j<=(N-i);j++){
            printf("   ");
        }
        for(int k=1 ; k<=(2*i-1); k++){
            printf(" %d ",k);
        }
        printf("\n");
    }
    return 0;
}