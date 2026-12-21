#include<iostream>

using namespace std ;

int main(){
    int t ; 
    cin>>t;

    while(t--){
        int x ;
        cin>>x ;

        int count = 0 ;
        int num = 0 ;

        while(count < x ){
            num++ ;
            if(num%3 == 0 || num%10 == 3) {
                continue ;
            }
            else{
                count++ ;
            }
        }

        cout<<num<<endl ;
    }
    return 0 ;
}