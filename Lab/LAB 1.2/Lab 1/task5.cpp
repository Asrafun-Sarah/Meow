#include<iostream>
#include<string>

using namespace std;
class Date{
    private:
    int day;
    int month;
    int year;
    public :
    void getInput();
    void checking();
};
void Date::getInput(){
    cout<<"Enter day , month and year : ";
    cin>>day>>month>>year;
}
void Date::checking(){
        if(day>31 || day<1){
            cout<<"Day is invalid"<<endl;
        }
        else{
            cout<<"its a valid Day"<<endl;
        }
        if(month>12 || month<1 ){
            cout<< "Month is invalid"<<endl;
        } 
        else{
            cout<<"its a valid Month"<<endl;
        }
        if(year<1){
            cout<< "Year is invalid"<<endl;
        } 
        else{
            cout<<"its a valid Year"<<endl;
        }
    }

int main(){
    Date d1;
    d1.getInput();
    d1.checking();
    return 0;
}