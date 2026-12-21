

#include<iostream>

using namespace std;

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
    cout<<"Enter the position of insertion : ";
    cin>>pos ;

    int value ; 
    cout<<"Enter the value which you want to insert : ";
    cin>>value;

    for(int i = n ; i > pos ; i-- ){
        arr[i] = arr[i-1] ; 
    }

    arr[pos] = value ;
    n++ ; 

    cout<< "Now the elements will be : ";
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}

