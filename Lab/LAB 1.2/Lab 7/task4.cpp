#include<iostream>

using namespace std ; 

class Payable{
    public:
    virtual double getAmount() = 0 ;
    virtual ~Payable() {}
};

class HourEmployee : public Payable{
    private:
    int hours ; 
    double rate ;
    public:
    HourEmployee(int h , double r ): hours(h) , rate(r){}

    double getAmount(){
        return hours*rate ;
    }
};

class WeeklyEmployee : public Payable {
    private:
    int weeks ;
    double weeklySalary ;
    public:
    WeeklyEmployee(int w , double s) : weeks(w) , weeklySalary(s){}
    double getAmount(){
        return weeks*weeklySalary ;
    }
};

class Invoice : public Payable {
    private:
    int quantity ; 
    double price ;
    public:
    Invoice(int q , double p) : quantity(q) , price(p){}
    double getAmount(){
        return quantity*price ;
    } 
};

void showPayment(Payable *p){
    cout<<"Payable Amount : "<<p->getAmount()<<endl ;
}

Payable* select(int choice){
    if(choice==1){
        return new HourEmployee(40 , 200) ;
    }
    else if(choice==2){
        return new WeeklyEmployee(4 , 8000) ;
    }
    else{
        return new Invoice (10 , 500 ) ;
    }
}

int main(){
    Payable* p1 = select(1);
    Payable* p2 = select(2);
    Payable* p3 = select(3);

    showPayment(p1) ;
    showPayment(p2) ;
    showPayment(p3) ;

    delete p1 ;
    delete p2 ;
    delete p3 ;

    return 0 ;
}