/* 
 1  2  3  4  5  6  7  8  9 
    2                 8    
       3           7       
          4     6          
             5             
          4     6          
       3           7       
    2                 8    
 1  2  3  4  5  6  7  8  9 
*/
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=1; i<=n ;i++){
        for(int j=1 ; j<=n ; j++ ){
            if(i==1||i==n||i==j||i+j==n+1){
                printf(" %d ",j);
            }
            else{
                printf("   ");
            }
        }
        printf("\n");
    }
    return 0;
}