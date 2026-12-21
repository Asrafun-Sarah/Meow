#include<iostream>

using namespace std ;

int main(){
    int n ;
    cin>>n ;
    int pos = 0 ;
    int countCrime = 0 ;

    while(n--){
        int x ;
        cin>>x;
        if(pos>0 && x>0){
            pos = pos + x ;
            continue ;
        }
        if(pos>0){
            pos--;
            continue;
        }
        if(x<0){
            countCrime++;
        }
        else{
            pos = x ;
        }
    }

    cout<<countCrime<<endl;

    return 0 ;
}