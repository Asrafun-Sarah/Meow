#include<iostream>

using namespace std ; 

int main(){
    int n ; 
    cout<<"Enter ther size of array :";
    cin>>n;

    int arr[n];

    cout<<"Enter the element of the array :";
    
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }
    cout<<"Input :";
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }

    //Sorted function
    for(int i = 0 ; i < n - 1 ; i++){
        int min = i ; 
        int j ; 
        for( j = i+1 ; j < n ; j++){
            if(arr[j] < arr[min]){
                min = j ;
            }
        }
        if(min!=i){
        int temp = arr[min] ; 
        arr[min] = arr[i] ; 
        arr[i] = temp ; 
        }
        //cout<<"i = "<<i<<"and "<<"j = "<<min<<endl ;
    }

    cout<<"\nSorted array : ";
    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }

    return 0 ; 
}