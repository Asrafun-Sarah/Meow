//E - One Prime 
#include<iostream>
using namespace std;
int main(){
    int X;
    cin>>X;
    if(X==2){
        cout<<"YES"<<endl;
        return 0;
    }
    for(int i=2 ; i<=X ; i++ ){
        if(i==X){
            cout<<"YES"<<endl;
            break;
        }
        if(X%i==0){
            cout<<"NO"<<endl;
            break;
        }
    }
    return 0 ;
}