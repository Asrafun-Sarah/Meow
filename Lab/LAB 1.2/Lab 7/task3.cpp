#include<iostream>
#include<string>

using namespace std ;

class StudentFee{
    public:
    virtual int getAmount() = 0 ;
    virtual string getFirstName() = 0 ;
    virtual string getLastName() = 0 ;
    virtual string getAddress() = 0 ;
    virtual string getContact() = 0 ;
};

class Hostler : public StudentFee{
    private:
    string fn ;
    string ln ;
    string add ;
    string con ;
    int tution ;
    int hostel ;
    public:
    Hostler(string f , string l , string a ,string c , int t , int h ) :
    fn(f) , ln(l),add(a),con(c) , tution(t) , hostel(h) { }

    int getAmount(){
        return tution + hostel ;
    }
    string getFirstName(){
        return fn ;
    }
    string getLastName(){
        return ln ;
    }
    string getAddress(){
        return add ;
    }
    string getContact(){
        return con ;
    }
};

class NonHostler : public StudentFee{
    private : 
    string fn ;
    string ln ;
    string add ;
    string con ;
    int tution ;
    public:
    NonHostler(string f , string l , string a , string c , int t ) 
    : fn(f), ln(l) , add(a) , con(c) , tution(t) { }

    int getAmount(){
        return tution ;
    }
    string getFirstName(){
        return fn ;
    }
    string getLastName(){
        return ln ;
    }
    string getAddress(){
        return add ;
    }
    string getContact(){
        return con ;
    }
};

void display(StudentFee* s){
    cout<<s->getFirstName()<<" "<<s->getLastName()<<endl ;
    cout<<s->getAddress()<<endl ;
    cout<<s->getContact()<<endl ;
    cout<<"Total Fee : "<<s->getAmount()<<endl<<endl ;
}
StudentFee* select(int type ){
    if(type == 1 ){
        return new Hostler("Sarah" , "Rahman" , "Cumilla" , "01603135827" , 5000 , 2000) ;
    }
    else{
        return new NonHostler("Ayesha" , "Islam" , "Rajshahi" , "1682444652" , 5000 ) ;
    }
} 

int main(){
    StudentFee* s1 = select(1) ;
    StudentFee* s2 = select(2) ;

    cout<<"\nInformations are given below : \n"<<endl ;
    display(s1) ;
    display(s2) ;

    return 0; 
}