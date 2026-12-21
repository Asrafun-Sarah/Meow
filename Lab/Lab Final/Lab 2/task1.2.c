/*
1 
1 2
1 2 3 
1 2 3 4 
1 2 3 4 5
*/
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);

    for(int i = 0 ; i < n ; i++ ){
        int k=0;
        for(int j = 0 ; j <= i ; j++ ){
            printf("%d",++k);
        }
        printf("\n");
    }

    return 0;
}