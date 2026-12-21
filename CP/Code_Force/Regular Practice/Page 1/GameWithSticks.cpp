#include<iostream>

using namespace std ;

int main(){

    int n, m;
    cin>>n>>m;
    int moves ;

    if(n<m){
        moves = n ;
    }
    else{
        moves = m ;
    }

    if (moves%2 == 0){
        cout<<"Malvika"<<endl;
    }
    
    else{
        cout<<"Akshat"<<endl;
    }

    return 0 ; 
}

