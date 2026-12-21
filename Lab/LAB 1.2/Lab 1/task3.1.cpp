/* #include<iostream>
#include<string>

using namespace std;

class Car{
    private:
    string company;
    string model;
    int year;
    public:
    Car(){
        cin>>company>>model>>year;
        cout<<company<<"\n"<<model<<"\n"<<year<<endl;
    }

};

int main(){
    Car c1;
    return 0;
}*/
//Write a C++ program to create a class called Car that has private
//member variables for company, model, and year. Implement
//member functions to get and set these variables. Also show the
//output. (With and without using constructor). Input from user.

#include<iostream>
#include<string>

using namespace std ; 

class Car{
    private:
    string company;
    string model;
    int year;
    public:
    void getData();
    void setData();
};

void Car::getData(){
    cout<<"Enter the name of the company : ";
    cin>>company;
    cout<<"Enter the name of the model : ";
    cin>>model;
    cout<<"Enter the name of the year : ";
    cin>>year;
}
void Car::setData(){
    cout<<"Car details :\n";
    cout<<"Company : "<<company<<"\n"<<"Model : "<<model<<"\n"<<"Year : "<<year<<endl;
}

int main(){
    Car c;
    c.getData();
    c.setData();
    return 0 ; 
}