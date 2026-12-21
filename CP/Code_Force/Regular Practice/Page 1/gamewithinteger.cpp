#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a;
        cin>>a;
        if(a%3==0){
            cout<<"Second"<<endl;
        }
        else{
            cout<<"First"<<endl;            
        }
    }
    return 0;
}