#include<iostream>

using namespace std ; 

int main(){
    int t ; 
    cin>>t ; 

    while(t--){
        string W ; 
        cin>>W ; 

        int length = W.size();
        int pos = length - 2 ;
        W.erase(pos,2) ;
        W.insert(pos,"i") ;
        cout<<W<<endl ;
    }
    
    return 0 ;
}