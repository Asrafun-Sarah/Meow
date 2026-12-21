//Done
#include<iostream>
#include<algorithm>
#include<cmath>


using namespace std;
int main(){
    int t;
    cin>>t;
    
    while(t--){
        int n ; 
        cin>>n ; 
        int a[n] ;
        for( int i = 0 ; i < n ; i++ ){
            cin>>a[i];
        }

        sort(a,a+n);
        int j = 0 ;
        int check = 0 ;
        for( int i = 0 ; i < (n-1) ; i ++ ){
            if(abs(a[i]-a[++j])>1){
                cout<<"NO"<<endl;
                check++ ;
                break ;
            }
        }
        if(check==0){
            cout<<"YES"<<endl ;
        }
    }
    
    return 0 ; 
}