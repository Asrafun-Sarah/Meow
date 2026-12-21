//wrong answer on test 4
#include<iostream>
using namespace std;
int main(){
    long long n,digi=0,hey=0;
    cin>>n;
    long long temp=n;
    for( ; temp>0 ; temp=temp/10){
        long long digit=temp%10;
        digi++;
        if(digit==4 || digit==7){
            hey++;
            continue;
        }
        else{
            cout<<"NO";
            return 0;
        }
    }
    if(digi==hey){
    cout<<"YES";
    }
    return 0;
}