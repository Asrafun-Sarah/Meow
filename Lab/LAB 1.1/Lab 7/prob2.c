#include<stdio.h>
int main(){
    char hey[]="My name is Sarah";
    int length = sizeof(hey);
    for(int i=length-1 ; i>=0 ; i--){
        printf("%c",hey[i]);
    }
    printf("\n");
    return 0 ;
}