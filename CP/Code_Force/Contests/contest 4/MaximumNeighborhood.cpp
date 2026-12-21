#include<iostream>

using namespace std ; 
int main(){
    int t,n;
    cin>>t ;
    while(t--){
        cin>>n;
        if(n==1){
            cout<<"1"<<endl;
            continue ;
        }
        else if(n==2){
            cout<<"9"<<endl ;
            continue ;
        }
        int m1 = (n*n) ;
        int m2 = n*(n-1) ;
        int m11 = 3*m1 - 3 + (m2-1) ;
        int m22 = 5*m2 - 5 ;
        cout<<max(m11,m22)<<endl ;

    }
    return 0 ;
}