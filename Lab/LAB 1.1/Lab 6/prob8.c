#include<stdio.h>
int fact(int);
int main(){
    int n;
    scanf("%d",&n);
    int factorial=fact(n);
    printf("The factorial is = %d",factorial);
}
int fact(int p){
    if(p==0){
        return 1;
    }
    else if (p==1){
        return 1;
    }
    else{
        return p*fact(p-1);
    }
}