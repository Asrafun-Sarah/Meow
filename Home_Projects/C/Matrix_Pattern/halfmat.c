#include<stdio.h>
int main(){
    int row;
    scanf("%d",&row);
    for(int i=1 ; i<=row ; i++){
        for( int j=1 ; j<=row ; j++){
            if(j>i){
                printf(" 0 ");
            }
            else{
                printf(" %d ",j);
            }
        }
        printf("\n");
    }
    return 0;

}
/*
 1  0  0  0 
 1  2  0  0 
 1  2  3  0 
 1  2  3  4 
*/