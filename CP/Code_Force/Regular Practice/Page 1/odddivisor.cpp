#include<iostream>
using namespace std;
int main(){
    long long t;
    cin>>t;
    while(t--){
        long long x;
        cin>>x;
        if(x>2 && x%2!=0){
            cout<<"YES"<<endl;
            continue;
        }
        int count =0;
        for(int i=3 ; i*i<=x ; i=i+2 ){
            if(x%i==0){
                cout<<"YES"<<endl;
                count++;
                break;
            }
        }
        if(count==0){
            cout<<"NO"<<endl;
        }
    }
    return 0;
}
