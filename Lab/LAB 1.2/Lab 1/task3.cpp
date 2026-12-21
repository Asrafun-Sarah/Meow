/* #include<iostream>
#include<string>

using namespace std;

class Car{
    private:
    string company;
    string model;
    int year;
    public:
    void details(){
        cin>>company>>model>>year;
        cout<<company<<"\n"<<model<<"\n"<<year<<endl;
    }

};

int main(){
    Car c1;
    c1.details();
    return 0;
}*/
#include<iostream>
#include<string>

using namespace std;

class Car{
    private:
    string company;
    string model;
    int year;
    public:
    Car(string company , string model , int year);
    void setData();
};

Car::Car(string c, string m , int y){
    company = c ;
    model = m ;
    year = y ;
}
void Car::setData(){
    cout<<"Car Details : \n";
    cout<<"Company : "<<company<<"\n"<<"Model : "<<model<<"\n"<<"Year : "<<year<<endl;
}

int main(){
    string company , model;
    int year;

    cout<<"Enter the name of the company : ";
    cin>>company;
    cout<<"Enter the name of the model : ";
    cin>>model;
    cout<<"Enter the name of the year : ";
    cin>>year;

    Car c(company , model , year);
    c.setData();

    return 0;
}