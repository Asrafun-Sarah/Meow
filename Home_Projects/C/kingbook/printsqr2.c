#include<stdio.h>
int main (){
    int n;
    scanf("%d",&n);
    int i=1;
    while(n--){
        printf("%d     ",i);
        printf("%d",i*i);
        printf("\n");
        i++;
    }
    /* Prints a table of squares using a while statement */
    int m;
    printf("This program prints a table of squares.\n");
    printf("Enter number of entries in table: ");
    scanf("%d",&m);
    int j=1;
    while(j<=m){
        printf("%10d%10d\n",j,j*j);
        j++;
    }
    return 0 ;
}