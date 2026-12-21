//here,w=num of banans,k=dollars for first....,n=amount he has
//done
#include<iostream>
using namespace std;
int main(){
    int w,k,n;
    cin>>k>>n>>w;
    int sum=0;
    for(int i=1; i<=w ;i++){
        sum=sum+i*k;
    }
    if(sum<n){
        cout<<"0";
    }
    else{
        sum=sum-n;
        cout<<sum;
    }
    return 0;
}