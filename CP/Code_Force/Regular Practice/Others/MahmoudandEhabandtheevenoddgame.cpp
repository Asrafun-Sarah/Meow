#include<iostream>

using namespace std ; 

int main(){
    int n ; 
    cin>>n ;

    if(n==0){
        cout<<"Ehab"<<endl ;
    }
    if(n%2==0){
        cout<<"Mahmoud"<<endl ;
    }
    else{
        cout<<"Ehab"<<endl ;
    }

    return 0;
}

    //Mahmood starts the game . his even and Ehab odd
    //substract it from n such that 1<a<n


    //n = 0 ; //Ehab wins
    //n = 1 ; //Ehab wins
    //n = 2 ; //Mahmoud a = 2 , n = 0 , Ehab cant choose , mahmoud wins 
    //n = 3 ; //Mahmoud a = 2 , n = 1 , Ehab , a = 1 , n = 0 , Ehab wins .
    //n = 4 ; //Mahmoud a = 4 , n = 0 , Mahmoud wins 
    //n = 5 ; //Mahmoud a = 4 , n = 1 ,ehab wins .

   