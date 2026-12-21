//Some sum
#include<iostream>
using namespace std;
int main(){
    int N,A,B,sum2=0,digit,temp;
    cin>>N;
    cin>>A;
    cin>>B;
    for(int i=1; i<=N ;i++){
        int sum=0;
        temp=i;
        for(;temp>0;temp=temp/10){
            digit=temp%10;
            sum=sum+digit;
        }
        if(sum>=A && sum<=B){
            sum2=sum2+i;
        }
    }
    cout<<sum2<<endl;
    return 0;
}