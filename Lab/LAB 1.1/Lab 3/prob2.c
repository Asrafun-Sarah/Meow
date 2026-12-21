/*Write a C program that prompts the user to input a series of numbers until they input a duplicate number. Use a while loop to check for duplicates.
*/
#include <stdio.h>
int main() {
    int numbs[100],c=0,num,i,found=0;
    while (!found) {
        printf("Enter a number: ");
        scanf("%d",&num);
        for (i=0; i<c;i++) {
            if (numbs[i]==num) {
                found=1;
                break;
            }
        }

        if (!found){
            numbs[c]=num;
            c++;
        }
    }

    printf("Duplicate found! \n");
    return 0;
}