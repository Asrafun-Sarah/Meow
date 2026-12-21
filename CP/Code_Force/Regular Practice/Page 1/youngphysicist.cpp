//Done
#include<iostream>
using namespace std;
int main(){
    int n,x,y,z,sum1=0,sum2=0,sum3=0;
    cin>>n;
    while(n--){
        cin>>x;
        sum1=sum1+x;
        cin>>y;
        sum2=sum2+y;
        cin>>z;
        sum3=sum3+z;
    }
    if(sum1==0 & sum2==0 & sum3==0){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}