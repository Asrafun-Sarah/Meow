#include<stdio.h>
int main(){
    int i=1;
    for(i=1;i<6;i++){
        for(int j=1;j<=i;j++){
            printf(" %d",j);
        }
printf("\n");
    }
    return 0;
}