/* #include<iostream>

using namespace std ;

int main(){
    int n,m,a,b;
    cin>>n>>m>>a>>b;

    float oneRide = (float) b/m ;

    if (b<a){
        int firstMoney = m*a ;
        int secondMoney = (n-m)*b ;
        cout<<firstMoney + secondMoney<<endl ;
    }

    else{
        int firstMoney = n*a ;
        cout<< firstMoney << endl ;
    }

    return 0 ;
}*/

#include<iostream>

using namespace std ;

int main(){

    int n,m,a,b;
    cin>>n>>m>>a>>b;

    float check = (float)b/m ;

    if(check < a){
        int ride = n/m ;
        int done = ride*b ;
        int remain = (n%m)*a ;
        int money = done + remain ;
        int money2 = (ride + 1)*b ;
        cout<< min(money,money2) <<endl ;
    }

    else{
        int money = n*a ;
        cout<< money <<endl ;
    }
    
    return 0 ;
}