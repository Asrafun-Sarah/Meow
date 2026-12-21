/*
1. Find out the average of an array ( take array length and number from
user)*/
/*#include<stdio.h>
int main(){
    int n , sum=0;
     int length;
    scanf("%d",&n);
    int a[n];
    for(int i=0 ; i<n ; i++ ){
    scanf("%d",&a[i]);
     sum=sum+a[i];
    }
    float avg ;
    avg = sum/n;
    printf("Average is = %f",avg);
    return 0 ;
}*/
#include<stdio.h>
int main(){
    int n,sum=0;
    scanf("%d",&n);
    int arr[n];
    for(int i=0 ; i<n ;i++){
        scanf("%d",&arr[i]);
        sum=sum+arr[i];
    }
    float avg = sum/n;
    printf("%f",avg);
    return 0;
}