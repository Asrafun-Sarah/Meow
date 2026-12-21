//Done
#include<iostream>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    int temp=n;
    while(k--){
    if(!(temp%10==0)){
        temp=temp-1;
        continue;
    }
    else{
        temp=temp/10;
    }
}
cout<<temp;
return 0;
}