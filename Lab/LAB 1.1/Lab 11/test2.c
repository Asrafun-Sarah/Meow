#include<stdio.h>
int main(){
    FILE *file;
    file=fopen("hey.txt","r");
    char sentence[100];
    fgets(sentence,sizeof(sentence),file);
    fclose(file);
    printf("We read : %s",sentence);
    return 0;
}