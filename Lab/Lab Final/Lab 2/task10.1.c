#include<stdio.h>

int main(){
    int n ; 
    scanf("%d", &n);

    for(int i = 0 ; i < n ; i++ ){
        for(int j = 0 ; j < 2*i+1 ; j++ ){
            if(i==n-1 || j-i==n || i+j==n){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0 ; 
}