//Done
#include<iostream>
using namespace std;
int main(){
    int n,p,q,digit=0;
    cin>>n;
    while(n--){
        cin>>p>>q;
        if((q-p>=2)){
            digit++;
        }
    }
    cout<<digit<<endl;
    return 0;
}