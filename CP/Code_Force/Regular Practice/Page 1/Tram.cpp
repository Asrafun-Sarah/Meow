//Done
#include<iostream>

using namespace std;

int main(){
    int n;
    cin>>n ;
    
    int a[n],b[n];

    for(int i = 0 ; i < n ; i++){
        cin>>a[i]>>b[i];
    }

    int Now = b[0] ;
    int sum = 0 ; 
    int max = Now ;

    for(int i = 1 ; i < n ; i ++ ){
        sum = Now - a[i] ;
        Now = b[i] + sum ;
        if( Now > max ){
            max = Now ;
        }
    }

    cout << max <<endl ;

    return 0;
}