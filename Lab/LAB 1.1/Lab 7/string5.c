#include<stdio.h>
int main(){
    char hey[]="Meow Meow";
    int length = sizeof(hey)/sizeof(hey[0]);
    printf("%d\n",length);
    return 0 ;
}