#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0 ; i<n ; i++ ){
        scanf("%d",&arr[i]);
    }
    int diff;
    scanf("%d",&diff);
    int count=0;
    printf("The distinct pairs for difference %d are:",diff);
    for(int i=0 ; i<n-1 ; i++ ){
        for(int j=i+1 ; j<n ; j++ ){
            if(arr[i]-arr[j]==diff || arr[j]-arr[i]==diff){
                printf("[%d , %d] ",arr[i],arr[j]);
                count++;
            }
        }
    }
    printf("\nNumber of distinct pairs for difference %d are: %d\n",diff,count);
    return 0;
}