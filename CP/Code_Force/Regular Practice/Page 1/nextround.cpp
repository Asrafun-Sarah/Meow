#include<iostream>
using namespace std;
int main(){
    int n , k ;
    cin>>n>>k;
    int ai[n];
    for(int i=0 ; i<n ; i++ ){
        cin>>ai[i];
    }
    int digit=0;
for(int i=0 ; i<n ; i++){
        if(ai[k-1]<=ai[i] && ai[i]>0){
            digit++;
        }
    }
    cout<<digit<<endl;
    return 0;
}