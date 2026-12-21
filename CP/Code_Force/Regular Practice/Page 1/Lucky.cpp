#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int x;
        cin>>x;
        int temp=x;
        int digit;
        int sum1=0,sum2=0;
        int count=0;
        for( ; temp>0 ; temp=temp/10  ){
            digit=temp%10;
            count++;
            if(count<4){
                sum1=sum1+digit;
            }
            else{
            sum2=sum2+digit;
        }
        }
        if(sum1==sum2){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}