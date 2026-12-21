#include<stdio.h>
int main()
{
    for(int i=1;i<=2;i++){
        printf("Outer:%d\n",i);
        for(int j=1;j<=2;j++){
            printf("inner 1:%d\n",j);
            for(int k=1;k<=5;k++){
                if(k==4){
                    break;
                }
                printf("Inner 2:%d\n",k);
            }
        }
    }
    return 0;
}