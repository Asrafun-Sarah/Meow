/*#include<iostream>

using namespace std ; 

int main(){
    return 0 ;
}*/

#include<iostream>

using namespace std ; 

int main(){
    int t,n; 
    cin>>t ;
    int a[205] ;

    while(t--){
        cin>>n ;
        for(int i = 0 ; i < 2*n ; i++ ){
            cin>>a[i] ;
        }
        int countEven = 0 ;
        int countOdd = 0 ; 
        for( int i = 0 ; i < 2*n ; i ++ ){
            if(a[i]%2 == 0 ){
                countEven++ ; 
            }
            else{
                countOdd++ ;
            }
        }
        if(countOdd == countEven){
            cout<<"Yes"<<endl ;
        }
        else{
            cout<<"No"<<endl ;
        }
    }
    return 0 ;
}