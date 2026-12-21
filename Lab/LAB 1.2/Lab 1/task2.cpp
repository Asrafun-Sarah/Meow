#include<iostream>

using namespace std;

class student{
    private:
    int private_var;
    void private_func();
    protected:
    int protected_var;
    void protected_func();
    public:
    int public_var;
    void public_func();
};

void student::private_func(){
    cout<<"Inside private function\n";
}
void student::protected_func(){
    cout<<"Inside protected function\n";
}
void student::public_func(){
    cout<<"Inside public funtion\n";
}

int main(){
    student s;

    s.public_var = 7;
    //s.protected_var = 17;
    //s.private_var = 7;

    cout<<"Public variable is = "<< s.public_var<<endl;
    s.public_func();
    //cout<<"Protected variable is = "<<s.protected_var<<endl;
    //cout<<"Private variable is = "<<s.private_var<<endl;

    return 0;
}
