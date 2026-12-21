#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0 ; i<n ; i++){
        scanf("%d",&arr[i]);
    }
    int maxcount=0;
    int count;
    int maxnum=arr[0];
    for(int i=0 ; i<n ; i++){
        count=0;
        for(int j=0 ; j<n ; j++){
            if(arr[i]==arr[j]){
                count++;
            }
        }
            if(count>maxcount){
                maxcount=count;
                maxnum=arr[i];
            }
    }
    printf("Maximum repeating number is = %d ",maxnum);
    return 0;
}