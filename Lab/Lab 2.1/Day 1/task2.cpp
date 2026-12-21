

#include<iostream>

using namespace std ; 

int main(){
    int n ;
    cout<<"Enter the size of array : ";
    cin>>n;
    int arr[n];

    cout<<"Enter the elements of array : ";
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }

    int pos ; 
    cout<<"Enter the position of deletion : ";
    cin>>pos ;

    for(int i = pos ; i < n-1 ; i++ ){
        arr[i] = arr[i+1] ; 
    }

    n-- ; 

    cout<< "Now the elements will be : ";
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    
    return 0 ;
}