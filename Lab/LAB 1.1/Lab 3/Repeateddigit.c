#include<stdio.h>
int main(){
    int num , temp, digit ;
    int new[10] = {0};
    int repeat = 0;
    printf("Enter the number:");
    scanf("%d",&num);
    temp=num;
    for( ;temp>0;temp=temp/10){
        digit=temp%10;
        if(new[digit]==1){
            repeat=1;
            break;
        }
        new[digit]=1;
    }
    if(repeat){
        printf("Reapeted digit found\n");
    }
    else
    printf("Reapeted digit not found\n");

    return 0;
}