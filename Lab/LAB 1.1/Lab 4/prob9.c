//8. Write a program in C to sort elements of an array in descending order.
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0 ; i<n ; i++){
        scanf("%d",&a[i]);
    }
    //2 7 4 5 9---this is input
    //9 7 5 4 2 ---this is output
    for(int i=0 ;i<n-1 ;i++){
        for(int j=0 ; j<n-i-1 ; j++ ){
            if(a[j]>a[j+1]){
                int temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    printf("Elements of array in sorted descending order: ");
    for(int i=n-1 ; i>=0 ; i-- ){
        printf("%d ",a[i]);
    }
    return 0;
}