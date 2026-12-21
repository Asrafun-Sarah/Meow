#include<stdio.h>
int main(){
    FILE *fptr;
    fptr=fopen("FirstFile.txt","w");
    fprintf(fptr,"Hi Sarah!!!");
    fclose(fptr);
}