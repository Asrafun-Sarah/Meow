#include<stdio.h>
void myfunc(char name[]){
    printf("Hello %s\n",name);
}
int main(){
    myfunc("Sarah");
    myfunc("Jenny");
    myfunc("Meow");
}