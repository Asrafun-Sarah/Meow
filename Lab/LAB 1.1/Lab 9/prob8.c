#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0 ; i<n ; i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0 ; i<n-3 ; i++){
        for(int j=i+1 ; j<n-2 ; j++){
            for(int k=j+1 ; k<n-1 ; k++){
                for(int l=k+1 ; l<n ; l++){
                    printf("%d %d %d %d\n",arr[i],arr[j],arr[k],arr[l]);
                }
            }
        }
    }
    return 0;
}