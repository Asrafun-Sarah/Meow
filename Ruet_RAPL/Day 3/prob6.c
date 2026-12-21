#include<stdio.h>
int main(){
    char Name[]="sarah";
    int i=0;
    while(Name[i]!='\0'){
        printf("%c",Name[i]-32);
        i++;
    }
}