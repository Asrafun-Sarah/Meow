#include<stdio.h>
int main(){{
    int i=1;
    for(i=1;i<5;i++)
        {
            for(int j=0;j<i;j++){
                printf(" * ");
            }
            printf("\n");
    }
}
{
    int k=6;
    for(k=6;k>0;k--){
        for(int l=1;l<k;l++){
            printf(" * ");
        }
printf("\n");
    }
}
return 0;
}