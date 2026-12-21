#include<stdio.h>
int main(){
    FILE *file;
    file=fopen("myFile.txt","w");
    int n;
    char sentence[100];
    printf("How many lines you want to read? ");
    scanf("%d",&n);
    getchar();
    printf("Enter lines:\n");
    for(int i=0; i<n ; i++){
        fgets(sentence,sizeof(sentence),stdin);
        fputs(sentence,file);
    }
    fclose(file);
    return 0;
}