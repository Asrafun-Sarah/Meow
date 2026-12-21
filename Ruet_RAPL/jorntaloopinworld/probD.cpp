//D - Multiplication table 
#include<iostream>
using namespace std;
int main(){
    int N,mult;
    cin>>N;
    for(int i=1 ; i<=12 ; i++ ){
    mult=N*i;
    cout<<N<<" * "<<i<<" = "<<mult<<endl;
    }
    return 0;
}