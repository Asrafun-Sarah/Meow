#include<iostream>

using namespace std ;

int main(){
    int t ,n;
    cin>>t ;

    while(t--){
        cin>>n ;
        int a[n] ;
        for(int i = 0 ; i < n ; i++ ){
            cin>>a[i];
        }
        int b[n];
        int sum = 0;
        for(int i = 1 ; i < n ; i++ ){
            b[i]=a[i] - a[i-1] ; 
            sum = sum + b[i] ;
        }
        if(sum<0){
            sum = sum*(-1);
            cout<<sum<<endl;
            continue ; 
        }
        cout<<sum<<endl;
    }
    return 0;
}