#include<stdio.h>
int main(){
    int lage,l,ages[]={20,22,18,35,48,26,87,70};
    l=sizeof(ages)/sizeof(ages[0]);
    lage=ages[0];
    for(int i=0;i<8;i++){
        if(ages[i]<lage){
          lage=ages[i];
        }
    }
    printf("The lowest age in the array is: %d",lage);
}