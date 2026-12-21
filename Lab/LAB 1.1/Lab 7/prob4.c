#include<stdio.h>
int main(){
    char hey[]="hello";
    char hlw[]="hillo";
    int i=0;
    while(hey[i]!='\0' && hlw[i]!='\0'){
        if(!(hey[i]==hlw[i])){
            printf("Different\n");
            return 0;
        }
        i++;
    }
    printf("same\n");
    return 0 ;
}