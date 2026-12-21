/* #include<iostream>

using namespace std ;

class A{
    public :
    A(){
        cout<<"He is Father ."<<endl ;
        cout<<"His name is MD. Salim HOssen Bhuiyan ."<<endl ;
    }
};

class B{
    public :
    B(){
        cout<<"She is Mother ."<<endl ;
        cout<<"Her name is Rima ."<<endl ;
    }
};

class C : public A , public B{
    public :
    C(){
        cout<<"She is child ."<<endl ;
        cout<<"Her name is Sarah ."<<endl ;
    }
};

int main(){
    C obj ;

    return 0 ;
}*/

#include<iostream>
using namespace std;

class A{
    public:
    A(string fatherName){
        cout<<"Father name is : "<<fatherName<<endl;
    }
};

class B{
    public:
    B(string motherName){
        cout<<"Mother name is : "<<motherName<<endl;
    }
};

class C : public A, public B{
public:
    C(string father, string mother, string child) : A(father), B(mother) {
        cout<<"Name of their girl is : "<<child<<endl;
    }
};

int main(){
    C obj("MD. Salim Hossen Bhuiyan", "Achia khatun", "Asrafun Sarah");
    return 0;
}
