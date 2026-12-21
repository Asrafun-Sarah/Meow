#include<iostream>

using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;

        int count = 0;

        for(int i = 0 ; i<n ; i++ ){
            if(s[i]==s[n-1]){
                continue;
            }
            else{
                count++;
            }
        }
        cout<<count<<endl;
    }
    return 0;
}