//Define a class named “student”. Declare one variable and function
//for private, public and protected. Define the functions outside of
//the class. Now try to access the variable and functions from main
//function and see what happens.


/*#include<iostream>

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
    friend void private_func(student s);
};
void student::public_func(){
    cout<<"Inside public function .\n";
}

void student::private_func(){
    cout<<"Inside private function .\n";
}

void student::protected_func(){
    cout<<"Inside protected function .\n";
}

int main(){
    student s;

    s.public_var=10;
    cout<<"Public variable : "<<s.public_var<<endl;
    s.public_func();

    s.private_var=5;
    cout<<"Private variable : "<<s.private_var<<endl;
    s.private_func(5);

    s.protected_var=7;
    cout<<"Private variable : "<<s.protected_var<<endl;
    s.protected();

    return 0;
}*/
#include<iostream>

using namespace std;

class student{
    private:
    int a;
    public:
    friend void fri(student &s)
    {
            s.a = 5;
    cout<<s.a;
    }
};


int main(){
    student s;
    fri(s);

    return 0;
}

