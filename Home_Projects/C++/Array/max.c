#include<stdio.h>
void min_max(int l,int a[l],int *min , int *max);
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0 ; i<n ; i++ ){
    scanf("%d",&arr[i]);
}
int min,max;
    min_max(n,arr,&min,&max);
    printf("Larger is = %d\n",max);
    printf("Minimum is = %d\n",min);
    return 0;
}
void min_max(int l,int a[l],int *min , int *max){
    *min=*max=a[0];
    for(int i=0 ; i<l ; i++ ){
        if(a[i]>*max){
            *max=a[i];
        }
        else if(a[i]<*min){
            *min=a[i];
        }
    }
}