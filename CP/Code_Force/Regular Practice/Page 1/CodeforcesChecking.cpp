#include<iostream>
using namespace std;
int main(){
    string s="codeforces";
    int t;
    cin>>t;
    while(t--){
        char a;
        cin>>a;
        int count=0;
        for(int i=0 ; i<10 ; i++){
            if(s[i]==a){
                cout<<"YES"<<endl;
                break;
            }
            else{
                count++;
            }
        }
        if(count==10){
            cout<<"NO"<<endl;
        }
    }
    return 0;
}