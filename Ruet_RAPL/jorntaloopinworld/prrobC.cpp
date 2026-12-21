//Updated
//C - Even, Odd, Positive and Negative
/*
input:
-5 0 -3 -4 12
Expected output:
Even: 3
Odd: 2
Positive: 1
Negative: 3
*/
#include<iostream>
#include<cstdlib>
using namespace std ;
int main(){
    int N,T , even=0 , odd=0 , pos=0 , neg = 0;
    cin>>T;
    while(T--){
        cin>>N;
        if(abs(N)%2==0){
            even++;
        }
        if(!(abs(N)%2==0)){
            odd++;
        }
        if(N>0){
            pos++;
        }
        if(N<0){
            neg++;
        }
    }
    cout<<"Even: "<<even<<endl;
    cout<<"Odd: "<<odd<<endl;
    cout<<"Positive: "<<pos<<endl;
    cout<<"Negative: "<<neg<<endl;
    return 0;
}