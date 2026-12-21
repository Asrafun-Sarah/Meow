/*#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0 ; i<n ; i++ ){
        scanf("%d ",&a[i]);
    }
    for(int i = n - 1 ; i>=0 ; i--){
        printf("%d  ",a[i]);
    }

    return 0;
}*/
//Write a program in C to read n number of values in an array and display them in reverse order.
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    //input
    for(int i=0 ; i<n ;i++){
        scanf("%d",&arr[i]);
    }
    //Output
    for(int i=n-1; i>=0 ; i--){
        printf("%d  ",arr[i]);
    }
    return 0;
}
