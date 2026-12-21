#include<iostream>
using namespace std;
int main(){
    int n,i,temp1,temp2;
    cin>>n;
    int x ;
    int check = 4 ;
    int count = 0 ;
    while(n--){
        cin>>x;
        if(x==check){
            count = count ;
        }
        else{
            count++ ;
        }
        check = x ;
    }
    if(count==0){
        cout<<"1"<<endl;
    }
    else{
    cout<<count<<endl;
    }
    
    return 0 ;
}