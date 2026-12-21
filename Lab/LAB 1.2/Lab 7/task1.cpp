#include<iostream>

using namespace std ;

class Employee{
    public:
    virtual double getAmount() = 0 ;
    virtual ~ Employee(){} 
};

class HourlyEmployee: public Employee{
    int hours ;
    int rate ;

    public:
    HourlyEmployee(int h , int r){
        hours = h ;
        rate = r ;
    }

    double getAmount(){
        return hours*rate ;
    }
};

class weeklyEmployee : public Employee{
    private:
    int weeks ;
    double payPerWeek ;

    public:
    weeklyEmployee(int w , int p ){
        weeks = w ;
        payPerWeek = p ;
    }

    double getAmount() override {
        return weeks*payPerWeek ;
    }

};

void showPayment(Employee &e ){
    cout<<"Payment amount: "<<e.getAmount()<<endl ;
}

int main(){
    HourlyEmployee h( 8 , 1000 ) ;
    weeklyEmployee w( 2 , 2000 ) ;

    showPayment(h) ;
    showPayment(w) ;
    
    return 0 ;
}

