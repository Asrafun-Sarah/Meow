#include<iostream>
#include<string>

using namespace std ; 

class SmartBill{
    private : 
    int units , rate , total ;
    string type ;

    public : 
    SmartBill() ;
    SmartBill(int u , string t) ;
    SmartBill(int u , string t , int r);
    SmartBill(const SmartBill &obj) ;

    int calculate(int u);
    int calculate(int u , int r);
    int calculate(int u , int r , int tax);
    int calculate(double u);

    void display(bool full ) ;
    void setTotal(int t);
};

SmartBill::SmartBill() : units(0),rate(0),type("Unknown"){}
SmartBill::SmartBill(int u , string t) : units(u) , type(t){
    if(t == "Residential"){rate = 5 ;}
    else{rate = 8 ;}}
SmartBill::SmartBill(int u , string t , int r) : units(u),type(t),rate(r){}
SmartBill::SmartBill(const SmartBill &obj):units(obj.units),type(obj.type),rate(obj.rate),total(obj.total){}

int SmartBill::calculate(int u){return u*5 ;}
int SmartBill::calculate(int u , int r){return u*r ;}
int SmartBill::calculate(int u , int r , int tax){return u*r + tax ;}
int SmartBill::calculate(double u){
    if(u <= 100) return u*5 ;
    if(u <= 200) return 100*5 + (u-100)*7 ;
    return 100*5 + 200*7 + (u-200)*10 ;}

void SmartBill::display(bool full = true){
    cout<<"-------   Electricity Bill   -------\n";
    if(full){
        cout<<"Customer type : "<<type<<"\n";
        cout<<"Units used : "<<units<<"\n";
        cout<<"Rate Applied : "<<rate<<"\n";
    }
    cout<<"Total Bill : "<<total<<"\n";
    cout<<"------------------------------------\n";
}
void SmartBill::setTotal(int t){total = t ;}

int main(){

    cout<<"------------------------------------------------\n";
    cout<<"           Smart Electricity Bill System        \n";
    cout<<"------------------------------------------------\n";

    int units,choice,rate,tax;

    cout<<"Enter customer type : [1 for Residential or 2 for Commercial ] : ";
    cin>>choice ;
    string type = (choice == 1)?"Residential":"Commercial";

    cout<<"Enter units consumed : ";
    cin>>units;

    SmartBill bill(units,type);

    cout<<"\nSelect Calculation Mode  : \n";
    cout<<"1.Simple (Default rate)\n";
    cout<<"2.Customer Rate\n";
    cout<<"3.With Tax\n";
    cout<<"4.Smart Slab\n";
    cout<<"> ";
    cin>>choice;

    int result;
    if(choice==1) result = bill.calculate(units);
    else if(choice==2){
        cout<<"Enter rate per units : ";
        cin>>rate;
        result = bill.calculate(units,rate);
    }
    else if(choice==3){
        cout<<"Enter rate per units : ";
        cin>>rate;
        cout<<"Enter Tax Ammount : ";
        cin>>tax;
        result = bill.calculate(units,rate,tax);
    }
    else{ result = bill.calculate((double)units); }

    bill.setTotal(result);
    bill.display();

    SmartBill copyBill = bill ;
    cout<<"Copy constructor Demo(total only) : \n\n";
    copyBill.display(false);
    cout<<"\nAmbiguity fix example : "<<bill.calculate(100,(int)5)<<endl;

    int(SmartBill::*ptr)(int,int)=&SmartBill::calculate;
    cout<<"Function Pointer Call : "<<(bill.*ptr)(50,6)<<endl;
    return 0 ;
}