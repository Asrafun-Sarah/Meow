#include<stdio.h>
int main(){
    int row;
    scanf("%d",&row);
    for( int i=1; i<=row ; i++ ){
        for( int j=1 ; j<=row ; j++ ){
            if(i%2==0 && j%2==0 || !(i%2==0) && !(j%2==0) ){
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
* * *
 * * 
* * *
 * * 
* * *
*/