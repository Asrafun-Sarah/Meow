#include<iostream>

using namespace std ;

int main(){
    int n ; // the number of citizens
    cin>>n ;

    int a[n];

    for ( int i  = 0 ; i < n ; i ++ ){
        cin>>a[i] ;
    }

    if ( n == 1){
        cout<<"0"<<endl ;
        return 0 ;
    }

    int max = a[0] ;
    int sum = 0 ;

    for( int i = 0 ; i < n ; i ++ ){

        if( a[i] > max ){
            max = a[i] ;
        }
        sum = sum + a[i] ;
    }

    int total = max*n ;
    int remain = total - sum ;

    cout<<remain<<endl;


    return 0 ; 
}