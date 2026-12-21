#include<stdio.h>
int main(){
    int row;
    scanf("%d",&row);
    for(int i=1; i<=row ; i++){
        for(int j = 1 ; j<=row ; j++){
            if(i==row || j==row || j==1 || i==1 ){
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
/*
****
*  *
*  *
****
*/