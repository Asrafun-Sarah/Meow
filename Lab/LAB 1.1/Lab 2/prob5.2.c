/*
 1  2  3  4  5 
    1  2  3  4 
       1  2  3 
          1  2 
             1 
*/
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int m=n;
    for(int i=n ; i>0 ; i--){
        for(int k=1 ;k<=(n-m); k++){
            printf("   ");
        }
        int l=1;
        for(int j=n ; j>(n-i) ; j--){
            printf(" %d ",l);
            l++;
        }
        m--;
        printf("\n");
    }
    return 0;
}