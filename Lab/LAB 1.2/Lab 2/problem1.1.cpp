#include<iostream>

using namespace std;

/* Define a class named “student”. Declare one variable and function
for private, public and protected. Define the functions outside of
the class. Now try to access the variable and functions from main
function and see what happens. */

class Student{

    private:
    int private_var ;
    void private_func();
    
    public:
    int public_var ; 
    void public_func() ;

    protected :
    int protected_var ; 
    void protected_func() ;

    public :

    void setDetails();
    friend void printDetails() ; 

};

void Student::setDetails() {
    cin>>private_var>>protected_var;
}

void Student::public_func(){
    cout<<"This is public function .\n";
}

void protected_func(){
    cout<<"This is protected function .\n";
}

void private_func(){
    cout<<"This is private function .\n";
}

int main(){

    Student s;

   s.setDetails();
   printDetails();

    return 0;
}