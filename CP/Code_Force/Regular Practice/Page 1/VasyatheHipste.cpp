#include<iostream>
using namespace std;
int main(){
    int a,b,diff;
    cin>>a>>b;
    if(a>b){
        diff=a-b;
        cout<<b<<" ";
    }
    else{
        diff=b-a;
        cout<<a<<" ";
    }
    cout<<diff/2<<endl;
    return 0;
}
