#include<stdio.h>
int myfunc(int);
int main(){
    int n;
    scanf("%d",&n);
    int largest=myfunc(n);
    printf("The largest element in the array is : %d",largest);
}
int myfunc(int n){
    int arr[n];
    for(int i=0 ; i<n ; i++ ){
        scanf("%d",&arr[i]);
    }
    int large=arr[0];
    for(int i=0 ; i<n ; i++){
        if(arr[i]>arr[0]){
            large=arr[i];
        }
        else{
            continue;
        }
    }
    return large;
}