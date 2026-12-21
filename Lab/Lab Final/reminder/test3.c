#include<stdio.h>

int main(){
    int n;
    scanf("%d",&n);

    for(int i = 1 ; i<=n ; i++ ){
        for(int j = 1 ; j<=n-i ; j++){
            printf(" ");
        }
        int l = 'A';
        for(int k = 0 ; k < i ; k++ ){
            printf("%c",l++);
        }
        printf("\n");
    }
    return 0 ;
}