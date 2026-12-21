#include<iostream>

using namespace std ; 

int main(){
    int n ; 
    cin>>n ;  

    int arr[n] ; 

    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }

    cout<<"Before sorting : ";
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl ;

    for(int i = 0 ; i < n - 1 ; i++ ){
        for(int j = 0 ; j < n - 1 - i ; j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j] ; 
                arr[j] = arr[j+1] ;
                arr[j+1] = temp ; 
            }
        }
    }
    cout<<"After sorted : ";
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
}