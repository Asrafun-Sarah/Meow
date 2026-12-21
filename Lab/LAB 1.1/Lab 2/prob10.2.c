#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=1; i<=n ; i++){
        int di=0;
        char num=1;
        for(int j=1;j<=(2*n-1);j++){
            if(j-i==4||i+j==n+1||i==n){
                printf(" %d ",num);
                di++;
            }
            if(di>=1){
                num++;
            }
            if(!(j-i==4||i+j==n+1||i==n)){
                printf("   ");
            }
        }
        printf("\n");
    }
    return 0;
}
/*
             1             
          1     3          
       1           5       
    1                 7    
 1  2  3  4  5  6  7  8  9 
*/