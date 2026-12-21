#include<iostream>
#include<cmath>
#include<algorithm>

using namespace std ; 

int main(){
    int t ; 
    cin>>t ;

    while(t--){
        int x[4] , y[4]; 
        for(int i = 0 ; i < 4 ; i++){
            cin>>x[i]>>y[i] ;
        }

        int max = *max_element(x , x + 4) ;
        int area ; 

        for(int i = 0 ; i < 4 ; i++ ){
            if(max!=x[i]){
                area = max - x[i];
                cout<<abs(area*area)<<endl ;
                break ;
            }
        }
    }
    return 0 ;
}