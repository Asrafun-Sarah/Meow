#include<stdio.h>
int main(){
    char c;
    scanf("%c",&c);
    if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
        printf("The alphabet is a vowel.");
    }
    else
    printf("The alphabet is a consonant.");
    return 0;
}