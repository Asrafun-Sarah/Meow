#include<stdio.h>
#include<string.h>
int main(){
    char str[]="Sar  ah";
    printf("Last digit is= %c\n",str[5]);
    int digit = 0;
    int i=0;
    while(1){
        if(str[i]=='\0'){
            break;
        }
        i++;
    }
    printf("total character is = %d\n",i);
    printf("String size is = %lu\n",strlen(str));
    printf("String size is = %lu\n",sizeof(str));
    return 0;
}