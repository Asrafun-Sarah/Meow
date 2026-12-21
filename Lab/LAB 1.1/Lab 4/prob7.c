//7. Write a program in C to separate odd and even integers into separate arrays.
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0 ; i<n ; i++ ){
        scanf("%d",&arr[i]);
    }
    printf("The Even elements are: ");
    for(int i=0 ; i<n ; i++ ){
        if(arr[i]%2==0){
            printf("%d ",arr[i]);
        }
    }
    printf("\n");
    printf("The Odd elements are : ");
    for(int i=0 ; i<n ; i++ ){
        if(!(arr[i]%2==0)){
            printf("%d ",arr[i]);
        }
    }
    return 0;
}
