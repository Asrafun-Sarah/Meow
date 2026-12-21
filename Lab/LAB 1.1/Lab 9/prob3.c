#include<stdio.h>
int main(){
    char string[50];
    int conso=0,vowel=0;
    fgets(string,sizeof(string),stdin);
    char *p;
    p=string;
    for(int i=0 ; p[i]!='\0' ; i++){
        char ch=p[i];
        if(ch=='a'|| ch=='e' || ch=='i' || ch=='o' || ch=='u'||ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U'){
            vowel++;
        }
        else if((ch>='a' && ch<='z') || (ch>='A' && ch<='Z')){
            conso++;
        }
    }
    printf("The total number of vowel in the string is : %d\n",vowel);
    printf("The total number of consonant in the string is : %d\n",conso);
    return 0;
}