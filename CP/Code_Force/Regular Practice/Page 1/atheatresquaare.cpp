//231A
//Done
#include<iostream>
using namespace std;
int main(){
    long long n,m,a,f1,f2,flag;
    cin>>n>>m>>a;
    f1=(n+a-1)/a;
    f2=(m+a-1)/a;
    flag=f1*f2;
    cout<<flag<<endl;
    return 0;
}