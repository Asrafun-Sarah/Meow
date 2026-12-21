#include<iostream>

using namespace std ;

int main(){
    int num;
    cout<<"Enter a number : " ;
    cin>>num;

    int temp = num ;
    int digit ;
    int rev = 0 ;

    for( ; temp != 0 ; temp/=10 ){
        digit = temp%10 ;
        rev = rev*10 + digit ;
    }
    if(rev==num){
        cout<<"This number is a pallindrome ."<<endl ;
    }
    else{
        cout<<"This number is not a pallindrome "<<endl ;
    }

    return 0 ;
}