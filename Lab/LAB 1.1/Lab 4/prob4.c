/*#include<stdio.h>
int main(){
    int n,uni;
    scanf("%d",&n);
    int a[n];
    for(int i = 0 ; i<n ; i++ ){
        scanf("%d",&a[i]);
    }
    int num ;
    num = a[0];
    for(int j = 0 ; j<n ; j++ ){
    if(a[j]== num ){
        uni = num ;
    }
}
}*/
//Write a program in C to print all unique elements in an array.

#include<stdio.h>
int main(){
    int n;
    printf("Input the number of elements to be stored in the array: ");
    scanf("%d",&n);
    int arr[n];
    int uni = 0;
    printf("Input %d elements in the array : ",n);
    for(int i=0 ; i<n ; i++ ){
        scanf("%d",&arr[i]);
    }
    printf("The unique elements found in the array are: ");
    for(int i=0 ; i<n ; i++ ){
        int uni=0;
        for(int j=0 ; j<n ; j++ ){
            if(arr[i]==arr[j]){
                uni++;
            }
        }
        if(uni==1){
            printf("%d ",arr[i]);
        }
    }
    return 0;
}