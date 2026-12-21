//10. Write a program in C to insert the values in the array (sorted list).
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int m=n+1;
    int arr[m];
    printf("Input %d elements in the array in ascending order:",n);
    for(int i=0 ; i<m-1 ; i++ ){
        scanf("%d",&arr[i]);
    }
    int val;
    printf("Input the value to be inserted : ");
    scanf("%d",&val);
    arr[m-1]=val;
    printf("The existing array list is : ");
    for(int i=0 ; i<m-1 ;i++ ){
        printf("%d ",arr[i]);
    }
    printf("\n");
    for(int i=0 ; i<m-1 ; i++ ){
        for(int j=0 ; j<m-i-1 ; j++ ){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    printf("After Insert the list is : ");
    for(int i=0 ; i<m ; i++){
        printf("%d ",arr[i]);
    }
    return 0;
}