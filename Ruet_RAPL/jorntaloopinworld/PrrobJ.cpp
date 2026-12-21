#include<iostream>
using namespace std;
int main(){
    int N,T=0,s,P=0,tax,P2=0,temp;
    cin>>N;
    temp=N;
    while(N--){
        cin>>s;
        if(s==3 && P%3==0){
            P2=P2+s;
        }
        if(s==3){
            T++;
        }
         P=P+s;
    }
    if(P2/temp==3 ){
        cout<<temp<<endl;
        return 0;
    }
    if(P%4==0){
        tax=P/4;
        cout<<tax<<endl;
        return 0;
    }
    if(!(P%4==0)){
        tax=P/4;
        tax++;
        cout<<tax<<endl;
        return 0;
    }
    return 0;
}