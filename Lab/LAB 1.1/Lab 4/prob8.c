//8. Write a program in C to sort elements of an array in ascending order.
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0 ; i<n ; i++){
        scanf("%d",&a[i]);
    }
    //2 7 4 5 9---this is input
    //2 4 7 5 9 ---this is output
    for(int i=0 ;i<n-1 ;i++){
        for(int j=0 ; j<n-i-1 ; j++ ){
            if(a[j]>a[j+1]){
                int temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    printf("Elements of array in sorted ascending order: ");
    for(int i=0 ; i<n ; i++ ){
        printf("%d ",a[i]);
    }
    return 0;
}