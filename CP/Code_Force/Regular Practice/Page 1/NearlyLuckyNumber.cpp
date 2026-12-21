#include<iostream>
using namespace std;
int main(){
    long long n;
    cin>>n;
    long long temp=n;
    long long digit;
    int count=0;
    for( ; temp>0 ; temp=temp/10){
        digit=temp%10;
        if(digit==4 || digit==7){
            count++;
        }
        else{
            continue;
        }
    }
    if(count==4 || count==7){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
    return 0;
}