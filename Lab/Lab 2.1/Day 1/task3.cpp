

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

    int reqnum ; 
    cout<<"Enter the required number : ";
    cin>>reqnum ;
    bool found = false ;

    for (int i = 0 ; i < n ; i++) {
        if (arr[i] == reqnum) {
            cout<<"Element found at index "<<i<<endl;
            found = true;
            break;
        }
    }
    if (!found){
        cout<<"Element not found";
    }
    
    return 0 ;
}