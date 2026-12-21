#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int m=n;
    for(int i=n ; i>0 ; i--){
        for(int k=1 ;k<=(n-m); k++){
            printf("   ");
        }
        char l='A';
        for(int j=n ; j>(n-i) ; j--){
            printf(" %c ",l);
            l++;
        }
        m--;
        printf("\n");
    }
    return 0;
}