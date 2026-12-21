#include<iostream>
#include<string>

using namespace std ; 

class Employee{

    private :
    string name ;
    int employeeID ;
    double baseSalary ;

    public :
    Employee(string n , int id , double s) ;

    friend class HRDepartment ;
};

Employee::Employee(string n , int id , double s){
    name = n ;
    employeeID = id ;
    baseSalary = s ;
}

class PermanentEmployee : public Employee{
    private :
    int yearsOfService ;

    public :
    PermanentEmployee(string n , int id , double s , int years );
    friend class HRDepartment ;
};

PermanentEmployee::PermanentEmployee(string n , int id , double s , int years ):Employee(n, id, s){
    yearsOfService = years ; 

}

class ContractEmployee : public Employee {
    private :
    int contractDuration ;

    public :
    ContractEmployee(string n, int id, double salary, int duration);
    friend class HRDepartment ;
};

ContractEmployee::ContractEmployee(string n, int id, double s, int duration):Employee(n, id, s){
    contractDuration = duration ;
}

class HRDepartment{

    public : 
    double calculateBonus(PermanentEmployee& pe);
    double calculateBonus(ContractEmployee& ce);
    void printBonus(PermanentEmployee& pe);
    void printBonus(ContractEmployee& ce);

};

double HRDepartment::calculateBonus(PermanentEmployee& pe){

    double bonus = 0.10 * pe.baseSalary + 1000 * pe.yearsOfService ;
    return bonus ; 
}

 double HRDepartment::calculateBonus(ContractEmployee& ce){
    double bonus = 0.05 * ce.baseSalary ;
    return bonus ;
 }

void HRDepartment::printBonus(PermanentEmployee& pe){
    double bonus = calculateBonus(pe);
    cout<<"Bonus for Permanent Employee "<<pe.name<< ": "<<bonus<< endl;
}

void HRDepartment::printBonus(ContractEmployee& ce){
    double bonus = calculateBonus(ce);
    cout<<"Bonus for Contract Employee "<< ce.name<< ": "<<bonus<<endl;
}

int main(){

    PermanentEmployee p("John", 101, 45000, 5);
    ContractEmployee c("Alice", 102, 40000, 12);

    HRDepartment hr;

    hr.printBonus(p);
    hr.printBonus(c);

    return 0 ; 
}