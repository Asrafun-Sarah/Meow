#include<iostream>

using namespace std ; 

int main(){
    int n ; 
    cout<<"Insesrt number of element : ";
    cin>>n ; 

    int arr[n];

    cout<<"Enter the array element   : ";

    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
        cout<<" ";
    }
    cout<<endl ;

    cout<<"Unsorted array : ";

    for(int i = 0 ; i < n ; i++){
        cout<<arr[i];
        cout<<" ";
    }

    for(int i = 0 ; i < n - 1 ; i++){
        for(int j = 0 ; j < n - 1 - i ; j++){
            if(arr[j]>arr[j + 1]){
                int temp = arr[j] ; 
                arr[j] = arr[j + 1] ; 
                arr[j + 1] = temp ;
            }
        }
    }

    cout<<endl;

    cout<<"Sorted Array   : ";
    
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i];
        cout<<" ";
    }
    
    return 0 ; 
}