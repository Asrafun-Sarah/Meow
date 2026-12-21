#include<stdio.h>
int main (){
    int n;
    printf("Enter number of entries in table:");
    scanf("%d",&n);
        for(int i = 1 ; i<=n ; i++){
            for(int j = 0 ; j<1 ; j++ ){
                printf("%d   ",i);
                printf("%d ",i*i);
            }
            printf("\n");
        }
    return 0 ;
}