#include<iostream>

using namespace std ;

class Ruet{
    public:
    string name ;
    int roll ;
    void input(){
        cout<<"Take name,roll : ";
        cin>>name>>roll;
    }
    virtual void display(){
        cout<<"In base class "<<endl ;
        cout<<"Name is "<<name<<endl ;
        cout<<"Roll is "<<roll<<endl ;
    }
};

class ECE : public Ruet{
    public:
    string dept_name ;
    void takein(){
        cout<<"Enter department name : ";
        cin>>dept_name;
    }
    void display() override{
        cout<<"In first derive class "<<endl ;
        cout<<"Name is "<<name<<endl ;
        cout<<"Roll is "<<roll<<endl ;
        cout<<"Her dept is "<<dept_name<<endl ;
    }
};

class Student : public ECE{
    public:
    float cgpa ;
    void input_student(){
        Ruet::input();
        ECE::takein();cout<<"Enter CGPA ";
        cin>>cgpa;
    }
    void display() override{
        cout<<"Name is "<<name<<endl ;
        cout<<"Roll is "<<roll<<endl ;
        cout<<"Her dept is "<<dept_name<<endl ;
        cout<<"Her cgpa is "<<cgpa<<endl ;
        if(cgpa>3.75){
            cout<<"Honour's Candidate "<<endl ;
        }
    }
};

int main(){
    Student s;
    s.input_student();
    s.display();
    return 0 ;
}