#include<stdio.h>
int main(){
     char hey[]="Saarah";
     char hlw[]="Sarah";
     int length = sizeof(hey);
     int length1 = sizeof(hlw);
     if(length==length1){
        printf("Strings are equal.\n");
     }
     else{
        printf("Strings are not equal.\n");
     }
     return 0;
}