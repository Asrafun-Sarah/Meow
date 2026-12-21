#include<stdio.h>
int main(){
    char string[100];
    fgets(string,100,stdin);
    int vowel=0;
    int conso=0;
    for(int i=0 ; string[i]!='\0' ; i++){
        char ch=string[i];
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