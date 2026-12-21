#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=1; i<=n ; i++){
        int di=0;
        char c='A';
        for(int j=1;j<=(2*n-1);j++){
            if(j-i==4||i+j==n+1||i==n){
                printf(" %c ",c);
                di++;
            }
            if(di>=1){
                c++;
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
             A             
          A     C          
       A           E       
    A                 G    
 A  B  C  D  E  F  G  H  I 
*/