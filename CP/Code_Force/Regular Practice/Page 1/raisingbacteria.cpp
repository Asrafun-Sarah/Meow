//didn't get the question
#include<iostream>
using namespace std;
int main(){

    int x ;
    cin>>x ;

    int mul = 1 ;
    int count = 0 ; ;

    for( ; x > 0  ; x = x / 2){
        if(x%2 == 1){
            count++ ;
        }
    }

    cout<<count<<endl ;


    return 0;
}