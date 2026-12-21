#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);

    for(int i = 1 ; i <= n ; i++ ){
        for(int j = 0 ; j < n-i ; j++ ){
            printf(" ");
        }
        char c='A';
        for(int k = 0 ; k < i ; k++ ){
            printf("%c",c++);
        }
        printf("\n");
    }
    return 0 ; 
}