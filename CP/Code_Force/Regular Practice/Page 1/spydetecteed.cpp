//accepted
#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int arr[n];
        for(int i=0 ; i<n ; i++ ){
            cin>>arr[i];
        }
        for(int i=0 ; i<n ; i++ ){
            int count=0;
            for(int j=0 ; j<n ; j++ ){
                if(arr[i]==arr[j]){
                    count++;
                }
            }
            if(count<2){
                cout<<i+1<<endl;
            }
        }
    }
    return 0;
}