//array input output for 2D
#include<stdio.h>
int main(){
    int m,n;
    scanf("%d%d",&m,&n);
    int a[m][n];
    //for input
    for(int i=0 ; i<m ; i++ ){
        for(int j = 0 ; j<n ; j++ ){
            scanf("%d",&a[i][j]);
        }
    }
    //for output
    for(int i=0 ; i<m ; i++ ){
        for(int j = 0 ; j<n ; j++ ){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}