//Done
#include<iostream>
using namespace std;
int main(){
    int n,i;
    cin>>n;
    while(n--){
        cin>>i;
        if(i==0){
            continue;
        }
        else{
            cout<<"HARD"<<endl;
            return 0;
        }
    }
    cout<<"EASY"<<endl;
    return 0;
}