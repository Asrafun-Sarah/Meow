//Write a program in C to create and store information in a text file.#include<stdio.h>
/*#include<stdio.h>
int main(){
    FILE *file;
    file=fopen("newfile.txt","w");
    char sentence[100];
    printf("Input a sentence for the file : ");
    fgets(sentence,sizeof(sentence),stdin);
    fputs(sentence,file);
    fclose(file);
    printf("The file test.txt created successfully...!!\n");
    return 0;
}*/
#include<stdio.h>
int main(){
    FILE *file;
    file=fopen("newfile2.txt","w");
    char sentence[100];
    printf("Input a sentence for the file : ");
    fgets(sentence,sizeof(sentence),stdin);
    fputs(sentence,file);
    fclose(file);
    return 0;
}