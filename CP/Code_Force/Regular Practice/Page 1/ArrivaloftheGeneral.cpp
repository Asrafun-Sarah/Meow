#include<iostream>
#include<algorithm>

using namespace std ; 

int main(){
    int n ;
    cin>>n;
    int a[n];

    for(int i = 0 ; i < n ; i++ ){
        cin>>a[i];
    }

    int maxIndex; 
    int minIndex;

    int mx = *max_element(a , a + n ) ;
    int mn = *min_element(a , a + n ) ;

    for(int i = 0 ; i < n ; i++ ){
        if(a[i]==mx){
            maxIndex = i ;
            break ;
        }
    }
    for(int i = 0 ; i < n ; i++ ){
        if(a[i]==mn){
            minIndex = i ;
        }
    }
    
    int seconds ;
    if(maxIndex<minIndex){
        seconds = maxIndex + (n-1) - minIndex ;
    }
    else{
        seconds = maxIndex + (n-2) - minIndex ;
    }

    cout<<seconds<<endl ;
    
    return 0 ;
}