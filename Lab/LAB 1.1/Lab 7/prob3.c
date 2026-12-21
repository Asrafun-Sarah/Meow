#include<stdio.h>
int main(){
    char name[]="Asrafun Naher Sarah";
    int i=0;
    int dig=0;
    while(1){
        if(name[i]=='\0'){
            break;
        }
        if(name[i]!=' '){
            dig++;
        }
        i++;
    }
    printf("Total Word is = %d \n",dig);
    return 0;
}