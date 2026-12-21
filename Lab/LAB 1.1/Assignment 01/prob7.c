#include<stdio.h>
int main(){
    int My_num[]={10,25,50,75,100};
    printf("%lu",sizeof(My_num)/sizeof(My_num[0]));
    return 0;
}