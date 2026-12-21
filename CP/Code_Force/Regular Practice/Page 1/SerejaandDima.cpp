#include<iostream>
#include<algorithm>

using namespace std ;

int main(){
    int n ;
    cin>>n ;

    int a[n] ;

    for ( int i = 0 ; i < n ; i ++ ){
        cin>>a[i] ;
    } 

   int k = 0 , r = n - 1 , j = 1;
   int sum1 = 0 , sum2 = 0 ;

   if( a[k] > a[r]){
    for( int i = 0 ; i < n ; i ++ ){
        if(k< n){
            sum1 = sum1 + a[k] ; 
            k = k + 2 ;
        }
        if(j< n){
            sum2 = sum2 + a[j] ;
            j  = j + 2 ;
        } 
   }
}

   int m = n - 2 ;

   if(a[k] < a[r]){
    for( int i = n - 1 ; i >= n ; i -- ){
        if(r>=0){
            sum1 = sum1 + a[r] ; 
            r = r - 2 ;
        }
        if(m>=0){
            sum2 = sum2 + a[m] ;
            m = m - 2 ;
        }
    }
   }
   cout<<sum1<<" "<<sum2;
    return 0 ;
}

    /* sort( a , a + n , greater<int>() );

    int sum1 = 0 ;
    int sum2 = 0 ;
    int k = 0 ;
    int j = 1 ; 

    for( int i = 0 ; i < n ; i ++ ){
        if(k< n){
            sum1 = sum1 + a[k] ; 
            k = k + 2 ;
        }
        if(j< n){
            sum2 = sum2 + a[j] ;
            j  = j + 2 ;
        } 
    }*/

   // cout<<endl<<sum1<<" "<<sum2 ;