//Done
#include<iostream>
using namespace std;
int main(){
    int n , p,done=0;
    cin>>n;
    while(n--){
        int yes=0,no=0;
        for(int i=0 ; i<3 ; i++){
            cin>>p;
            if(p==1){
                yes++;
            }
        }
        if(yes>1){
            done++;
        }
        cout<<endl;
    }
    cout<<done<<endl;
    return 0;
}