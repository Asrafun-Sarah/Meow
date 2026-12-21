#include<iostream>

using namespace std ;

class Name{
    string firstName ;
    string lastName ;
    public:
    void initialName(string firstName , string lastName){
        this->firstName = firstName ; 
        this->lastName = lastName ; 
    }

    string returnFirstN(){
        return firstName ;
    }

    string returnlasttN(){
        return lastName ;
    }
};
int main(){
    Name n ;

    string s1 , s2 ;

    cout<<"Enter your first and last name : ";
    cin>>s1>>s2 ;
    n.initialName(s1 , s2) ;

    cout<<"Your first name is : "<<n.returnFirstN()<<endl
    <<"Your last name is : "<<n.returnlasttN()<<endl ;

    return 0 ; 
}