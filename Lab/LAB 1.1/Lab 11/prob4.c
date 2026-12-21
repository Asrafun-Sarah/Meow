#include<stdio.h>
int main(){
    FILE *file;
    char data[100][200];

    file=fopen("myFile.txt","r");

    if (file == NULL ){
        printf("Error opening file.\n");
        return 1;
    }
    int line = 0 ;

    while( !feof(file) && !ferror(file) ){
        if( fgets( data[line] , 100 , file ) != NULL ){
            line++;
        }
    }
    fclose(file);
    for ( int i = 0 ; i < line ; i++ ){
        printf("%s",data[i]);
    }
    return 0 ;
}