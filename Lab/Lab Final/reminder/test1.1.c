#include<stdio.h>

int main(){
    char name[100],mobile[100],dob[100];

    //input
    printf("enter your name : ");
    fgets(name,100,stdin);

    printf("Enter your dob : ");
    fgets(dob,100,stdin);

    printf("Enter your phonne : ");
    fgets(mobile,100,stdin);

    //Output
    printf("Name : %s",name);
    printf("DOB : %s",dob);
    printf("Phone : %s",mobile);

    return 0;

}
