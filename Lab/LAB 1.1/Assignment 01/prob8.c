#include<stdio.h>
int main(){
    int ages[]={20,22,18,35,48,26,87,70};
    float avg,sum=0,l;
    l=sizeof(ages)/sizeof(ages[0]);
    for(int i=0;i<8;i++){
        sum=sum+ages[i];
    }
    printf("The average age is: %.2f",sum/l);
    
    return 0;
}