#include<iostream>
using namespace std ; 

void swap(int &a ,int &b);

int partition(int arr[] , int low , int high);

void quickSort(int arr[] , int low , int high);

int main(){
    int arr[] = {10. , 7 , 8, 9 , 1 , 5};
    int n = 6 ;

    quickSort(arr , 0 , n-1);
    cout<<"Sorted aray: ";

    for(int i = 0 ; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}

void swap(int &a , int &b){
    int temp = a ; 
    a = b ; 
    b = temp ;
}

int partition(int arr[] , int low , int high){
    int i = low + 1 ; 
    int j = high ; 
    int pivot = arr[low] ; 

    while(i<=j){
        while(i<=high && arr[i]<=pivot){
            i++ ;
        }
        while(arr[j] > pivot){
            j-- ;
        }
        if(i < j){
            swap(arr[i] , arr[j]);
        }
    }
    swap(arr[low] , arr[j]);
    return j ; 
}

void quickSort(int arr[], int low, int high)
{
    if (low < high)
    {
        int p = partition(arr, low, high);

        quickSort(arr, low, p - 1);
        quickSort(arr, p + 1, high);
    }
}

