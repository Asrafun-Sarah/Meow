#include<iostream>

using namespace std ; 

class Student {
    public:
    virtual void showResult(){
        cout<<"Student Result."<<endl ;
    }
};

class RegularStudent : public Student{
    public:
    void showResult() override {
        cout<<"Regular student result. "<<endl ;
    }
};

class SportsStudent : public Student{
    public:
    virtual void showResult(){
        cout<<"Sports student result."<<endl ;
    }
};

int main(){
    Student *s[2] ;

    s[0] = new RegularStudent();
    s[1] = new SportsStudent() ;

    for(int i = 0 ; i < 2 ; i ++){
        s[i]->showResult();
    }

    return 0 ;
}