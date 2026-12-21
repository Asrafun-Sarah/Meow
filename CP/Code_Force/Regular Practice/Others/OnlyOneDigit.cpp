#include<iostream>

using namespace std ;

int main(){
    int t ;
    cin>>t ;
    while(t--){
        int x ;
        cin>>x ;
        int temp = x ;
        int min = x ;
        int lastdigit = min;
        for( ; temp > 0 ; temp = temp/10){
            lastdigit = temp%10 ;
            if(lastdigit<min){
                min = lastdigit ;
            }
        }
        cout<<min<<endl ;
    }
    return 0 ;
}