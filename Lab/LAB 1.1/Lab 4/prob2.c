/*#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0 ; i<n ; i++){
        scanf("%d",&a[i]);
        if(a[i]%2==0){
            printf("Even\n");
        }
        else{
            printf("Odd\n");
        }
    }
    return 0;
}*/
//2. Check an array element is odd or even
#include<stdio.h>
int main (){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0 ; i<n ;i++ ){
        scanf("%d",&arr[i]);
        if(arr[i]%2==0){
            printf("%d is Even\n",arr[i]);
        }
        else{
            printf("%d is Odd\n",arr[i]);
        }
    }
    return 0;
}