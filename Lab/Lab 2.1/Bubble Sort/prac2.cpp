#include<iostream>

using namespace std ; 

int main(){
    int arr[6] = { 3,2,6,4,7,1};
    for(int i = 0 ; i < 6 - 1 ; i++){
        for(int j = 0 ; j < 6-1-i ; j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp ;
            }
        }
    }

    for(int i = 0 ; i < 6 ; i++){
        cout<<arr[i]<<" ";
    }
    return 0 ;
}