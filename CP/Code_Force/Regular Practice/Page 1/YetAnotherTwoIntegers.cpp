#include<iostream>
using namespace std;
int main(){
    int t,a,b;
    cin>>t;
    int count;
    while(t--){
        cin>>a>>b;
        int diff;
        if(a>b){
            diff=a-b;
        }
        else{
            diff=b-a;
        }
        if(diff%10==0){
            count=diff/10;
        }
        else{
            count=diff/10 + 1;
        }
        cout<<count<<endl;
    }
    return 0;
}