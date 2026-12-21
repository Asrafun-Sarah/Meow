/*Reversing a Series of Numbers*/
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
     printf("Enter %d numbers : ",n);
    for(int i = 0 ; i<n ; i++ ){
        scanf("%d",&a[i]);
    }
    printf("In reverse order: ");
    for(int i=n-1 ; i>=0 ; i--){
        printf("%d ",a[i]);
    }
    return 0;
}