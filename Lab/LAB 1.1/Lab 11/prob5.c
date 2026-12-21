#include<stdio.h>
int main(){
    FILE *file ;
    file = fopen("myFile.txt","r");
    char data[100][200];

    if( file == NULL ){
        printf("Error opening file. \n");
        return 1;
    }

    while( !feof(file) && !feror(file) ){
        
    }

    fclose(file);
}