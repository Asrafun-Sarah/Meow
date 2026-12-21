//Write a C program to print your name, date of birth, and mobile number.
//Expected Output:
//Name : Alexandra Abramov
//DOB : July 14, 1975
//Mobile : 99-9999999999
#include<stdio.h>
int main(){
    char name[100],dob[100];
    int mob;
    //input

    printf("Enter your name :");
    fgets(name,100,stdin);

    printf("Enter your date of birth : ");
    fgets(dob,100,stdin);

    printf("Enter your mobile number : ");
    scanf("%d",&mob);

    //Output
    printf("Name : %s",name);
    printf("DOB : %s",dob);
    printf("Mobile : %d",mob);

    return 0;

}
//If you type Asrafun Naher and press Enter, fgets() actually stores:
//'A' 's' 'r' 'a' 'f' 'u' 'n' ' ' 'N' 'a' 'h' 'e' 'r' '\n' '\0'
// name[strcspn(name, "\n")] = '\0'; // remove newline
// dob[strcspn(dob, "\n")] = '\0'; // remove newline