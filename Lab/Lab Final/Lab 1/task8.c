/*8. Write a C program to check whether an alphabet is a vowel or a consonant.
Test Data :
Expected Output :
The alphabet is a consonant.*/
#include<stdio.h>
int main(){
    char alp;
    scanf("%c",&alp);

    if(alp=='a'||alp=='e'||alp=='i'||alp=='o'||alp=='A'||alp=='E'||alp=='I'||alp=='O'||alp=='U'||alp=='u'){
        printf("The alphabet is a vowel");
    }
    else{
        printf("The alphabet is a consonant");
    }

    return 0;
}