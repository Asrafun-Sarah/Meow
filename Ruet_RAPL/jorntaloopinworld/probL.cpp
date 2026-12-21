/*
Write a program which prints n-th fibonacci number for a given integer n. The n-th fibonacci number is defined by the following recursive formula:
*/
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n+1];
    arr[0]=0;
    arr[1]=1;
    for(int i=2 ; i<=(n+2) ; i++ ){
        arr[i]=arr[i-1]+arr[i-2];
    }
    cout<<arr[n+1]<<endl;
}