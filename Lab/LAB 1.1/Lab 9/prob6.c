#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0 ; i<n ; i++){
        scanf("%d",&arr[i]);
    }
    int number;
    scanf("%d",&number);
    for(int i=0 ; i<n ; i++ ){
        for(int j=i+1 ; j<n ; j++){
            for(int k=j+1 ; k<n ; k++ ){
                for(int l=k+1 ; l<n ; l++ ){
                    if(arr[i]+arr[j]+arr[k]+arr[l]==number){
                        printf("The elements are :\n%d, %d, %d, %d\n",arr[i],arr[j],arr[k],arr[l]);
                        return 0;
                    }
                }
            }
        }
    }
    return 0;
}