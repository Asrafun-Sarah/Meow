#include<iostream>
#include<string>

using namespace std;

class Employee{
    public:
    string name;
    int employeeID;
    float baseSalary;
    void getDetails();
};
void Employee::getDetails(){
    cout<<"Enter employee name : ";
    cin>>name;
    cout<<"Enter employee id : ";
    cin>>employeeID;
    cout<<"Enter employee salary : ";
    cin>>baseSalary;

}
class PermanentEmployee:public Employee{
    public:
    int yearsOfService;
    void getYear();
};
void PermanentEmployee::getYear(){
    cout<<"Enter Year of service : ";
    cin>>yearsOfService;
}
class ContractEmployeea:public Employee{
    public:
    int contractDuration;
    void getDuration();
};
void ContractEmployeea::getDuration(){
    cout<<"Enter contact duration : ";
}
int main(){
    Employee man1;
    man1.getDetails();
    return 0;
}