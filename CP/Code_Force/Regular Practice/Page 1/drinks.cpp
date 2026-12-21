#include<iostream>
using namespace std;
int main(){
    int n,pi,sum=0;
    float percent;
    cin>>n;
    int temp=n;
    while(temp--){
        cin>>pi;
        sum=sum+pi;
    }
    percent=(float)sum/n;
    cout<<percent<<endl;
    return 0;
}