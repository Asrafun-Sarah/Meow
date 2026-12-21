#include<stdio.h>
int main(){
    char name[]="Asrafun Naher Sarah";
    int dig=0;
    int i=0;
    while(name[i]!='\0'){
        dig++;
        i++;
    }
    printf("%d\n",dig);
    return 0;
}
