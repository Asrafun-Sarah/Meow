#include<stdio.h>
int main(){
    char string1[50],string2[50];
    int digit=0;
    fgets(string1,50,stdin);
    for(int i=0 ; string1[i]!='\0' ; i++ ){
        string2[i]=string1[i];
        digit++;
    }
    printf("The First string is : %s\n",string1);
    printf("The Second string is : %s\n",string2);
    printf("Number of characters copied : %d\n",digit);
    return 0;
}