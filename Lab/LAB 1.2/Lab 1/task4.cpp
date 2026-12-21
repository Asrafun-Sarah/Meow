/*#include<iostream>
#include<string>

using namespace std;
class Employee{
    private :
    //Member details
    string Name;
    int ID;
    int salary;
    public:
        int details(){
        cin>>Name>>ID>>salary;
        //cout<<Name<<"\n"<<ID<<"\n"<<salary<<endl;
        return salary;
    }
    string name(){
        return Name;
    }
};

int main(){
    Employee man1,man2;
    int s1=man1.details();
    int s2=man2.details();
    if(s1>s2){
        cout<<"Name is "<<man1.name()<<endl;
        cout<<"The Highest salary is "<<s1<<endl;
    }
    else{
        cout<<"Name is "<<man2.name()<<endl;
        cout<<"The Highest salary is "<<s2<<endl;
    }
    return 0;
}*/
//Write a C++ program to implement a class called Employee that
//has private member variables for name, employee ID, and salary.
//Find the highest salary and print the employer’s name.

#include<iostream>
#include<string>

using namespace std ;

class Employee{
    private:
    string name;
    int ID;
    float salary;
    public:
    void getDetails();
    float getSalary();
    string getName();
};
void Employee::getDetails(){
    cout<<"Enter name: ";
    cin>>name;
    cout<<"Enter employee ID: ";
    cin>>ID;
    cout<<"Enter salary: ";
    cin>>salary;
}
float Employee::getSalary(){
    return salary;
}
string Employee::getName(){
    return name;
}
int main(){
    Employee man1 , man2 ;

    cout<<"Enter details of first employee:\n";
    man1.getDetails();
    cout << "Enter details of second employee:\n";
    man2.getDetails();

    if(man1.getSalary()>man2.getSalary()){
        cout<<"Name: "<<man1.getName()<<endl;
        cout<<"The Highest salary is: "<<man1.getSalary()<<endl;
    }
    else{
        cout<<"Name: "<<man2.getName()<<endl;
        cout<<"The Highest salary is: "<<man2.getSalary()<<endl;
    }

    return 0;
}