/*#include<stdio.h>
int main(){
    int n, max , min ;
    scanf("%d",&n);
    int a[n];
    for(int i = 0 ; i<n ; i++ ){
        max = a[0];
        if(max>a[i]){
            max = a[i];
        }
    }
            printf("maximum is= %d\n",max);
     for(int i = 0 ; i<n ; i++ ){
        min = a[0];
        if(min<a[i]){
            min = a[i];
        }
    }
            printf("minimum is= %d\n",min);
            return 0;
}*/
//Write a program in C to find the maximum and minimum elements in an array.
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    printf("Input the number of elements to be stored in the array :%d\n",n);
    int arr[n];
    for(int i=0 ; i<n ; i++ ){
        scanf("%d",&arr[i]);
    }
    int max=arr[0];
    int min=arr[0];
    for(int i=0 ; i<n ; i++ ){
        if(arr[i]>max){
            max=arr[i];
        }
        if(arr[i]<min){
            min=arr[i];
        }
    }
    printf("Maximum element is : %d\n",max);
    printf("Minimum element is : %d",min);
    return 0;
}
