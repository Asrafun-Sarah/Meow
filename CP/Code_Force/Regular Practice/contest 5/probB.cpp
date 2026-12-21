#include<iostream>
#include<cmath>

using namespace std ; 

int main(){
    int t ;
    cin>>t ;

    while(t--){
        int n ; 
        cin>>n ;
        int arr[n] ;

        int sum = 0 ;
        for(int i = 0 ; i < n ; i ++ ){
            cin>>arr[i];
        }
        int max = arr[0];
        int indexx ;
        for(int i = 0 ; i < n ; i++){
            if(arr[i]>max){
                max = arr[i] ;
                indexx = i ;
            }
        }
        for(int i = 0 ; i < n ; i ++ ){
            int j = 1 ;
            if(indexx == i){
                j++;
                continue ;
            }
            sum = abs(arr[i] - arr[j]) ;
            j++;
        }
        cout<<sum<<endl ;
    }
    return 0 ;
}