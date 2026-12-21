#include<iostream>
using namespace std;
int main(){
    int n,confirm,Do=0;
    cin>>n;
    while(n--){
        int Yes=0,No=0;
        for(int i=0 ; i<3 ; i++){
            cin>>confirm;
            if(confirm==1){
                Yes++;
            }
        }
        if(Yes>1){
            Do++;
        }
        cout<<endl;
    }
    cout<<Do<<endl;
    return 0;
}