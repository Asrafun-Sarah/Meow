#include<stdio.h>
int main(){
    int x,y;
    scanf("%d",&x);
    scanf("%d",&y);
    if(x==y){
        printf("%d and %d are equal",x,y);
    }
    else
    printf("%d and %d are not equal",x,y);
    return 0;
}