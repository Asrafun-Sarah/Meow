//Done
#include<iostream>
using namespace std;
int main(){
    int n,h,height;
    cin>>n>>h;
    int width=0;
    while(n--){
        cin>>height;
        if(height>h){
            width=width+2;
        }
        else{
            width=width+1;
        }
    }
    cout<<width<<endl;
    return 0;
}