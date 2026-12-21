/*
 *  *  *  *  * 
    *  *  *  *  * 
       *  *  *  *  * 
          *  *  *  *  * 
             *  *  *  *  * 
*/
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=n ; i>0 ; i--){
        for(int k=1 ;k<=(n-i); k++){
            printf("   ");
        }
        for(int j=n ; j>0 ; j--){
            printf(" * ");
        }
        printf("\n");
    }
    return 0;
}