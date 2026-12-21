/*
#include <stdio.h>
int main() {
    int i = 0;
    start:
    if(i < 3) {
        printf("%d ", i);
        i++;
        goto start;
    }
    return 0;
}*/
#include<stdio.h>
int main(){
    int x;
    start:
    printf("Enter a number between 1 and 10: ");
    scanf("%d",&x);
    if(x<1 || x>10){
        printf("Invalid input. Try again.\n");
        goto start;
    }
    else{
        printf("Valid input received: %d\n",x);
    }
    return 0;
} 