#include<stdio.h>
int main(){
    FILE *file;
    file=fopen("hey.txt","w");
    fputs("hi Sarah",file);
    fclose(file);
    return 0;
}