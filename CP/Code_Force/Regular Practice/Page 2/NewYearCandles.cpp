/*#include<iostream>

using namespace std ;

int main(){
    int a,b;
    cin>>a>>b;

    int hours = a ;
    int rem = a/b ;
    int temp = a%b ; 
    while(rem<b){
    hours = hours + rem ;
    rem = rem / b + temp ;
    temp = rem%b ;
}

cout<<hours<<endl ;


}*/

/* #include<iostream>

using namespace std ;

int main(){
    int a,b ;
    cin>>a>>b;
    int hours = 0  , exthours = 0 , newhours = 0 ;

    do{
        hours = a ;
        exthours = a/b ;
        newhours = newhours  + exthours ;
        a = exthours + a%b ;
    }while(a>=b) ;

    cout<<hours<<endl ;
    
    return 0 ;
}*/

#include<iostream>

using namespace std ;

int main(){

    int a,b ; 
    cin>>a>>b ;
    int newCandle ;
    int Time = a ;
    int remCandle = a ;

    do{
        newCandle = remCandle/b ;
        Time = Time + newCandle ;
        remCandle = newCandle + (remCandle%b) ;
    }while(remCandle>=b) ;
    
    cout<<Time <<endl ;

    return 0 ;
}