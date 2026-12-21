#include<iostream>

using namespace std; 

int main(){
    int n , m;
    cin>>n>>m;
    int test = m ;
    for(int i = 1 ; i <= n ; i++ ){
        for(int j = 1 ; j <= m ; j++){
            if(i%2!=0){
                cout<<"#";
            }
            else {
                if(j==test){
                    cout<<"#";
                }
                else{
                cout<<'.';
            }
            }
        }
        for(int j = 0 ; j < 1 ; j++){
            if(i%2==0){
                if(test == m){
                    test = 1 ;
                }
                else{
                    test = m ;
                }
            }
        }
        cout<<"\n";
    }
    return 0 ;
}