//2. Write a program in C to read an existing file.
#include<stdio.h>
int main(){
    FILE *file;
    file=fopen("newfile2.txt","r");
    char sentence[100];
    fgets(sentence,sizeof(sentence),file);
    printf("The content of the file is : %s",sentence);
    fclose(file);
    return 0;
}