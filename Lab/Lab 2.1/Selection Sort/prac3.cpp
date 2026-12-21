#include<iostream>

using namespace std ; 

void selectionSort(int arr[] , int n ){
    for(int i = 0 ; i < n-1 ; i++){
        int min = i ; 
        for(int j = i +1 ; j < n ; j++){
            if(arr[j]<arr[min]){
                min = j ;
            }
        }
        if(min!=i){
            int temp = arr[min];
            arr[min] = arr[i];
            arr[i] = temp ;

        }
    }
}

int main(){
    int arr[] = { 5 ,2,3,7,1};
    selectionSort(arr,5);
    for(int i = 0 ; i < 5 ; i++){
        cout<<arr[i]<<" ";
    }
    return 0 ;
}