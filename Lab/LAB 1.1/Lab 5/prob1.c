#include<stdio.h>
void myfunc(char name[],int roll, char dept[]){
    printf("My name is %s\nRoll = %d\nMy department is %s\n",name,roll,dept);
}
int main(){
    myfunc("Sarah", 2410017 , "ECE");
    return 0;
}