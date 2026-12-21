#include<iostream>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    int arr[n];
    int l=0;
    for(int i=1 ; i<=n ; i++ ){
            arr[l]=i+1;
            l++;
    }
    for(int j=2 ; j<=n  ; j++ ){
            arr[l]=j+1;
            l++;
    }
    cout<<arr[k-1]<<endl;
    return 0;

}