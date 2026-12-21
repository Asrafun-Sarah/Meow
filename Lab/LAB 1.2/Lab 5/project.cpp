#include<iostream>
#include<string>
using namespace std;
class Welcome{
public:
int r_price,f_price;
    void welcome_function(){
     cout<<"Welcome To Our Hotel!"<<endl;
    }
      virtual void Room_management()=0; 
      virtual void Food_management()=0;
      
};
class Room:virtual public Welcome{
public:
      void Room_management() override{
          cout<<"Select Room:"<<endl;
          cout<<"1.Normal Room(5000 tk)"<<endl<<"2.Luxuries Room(10000 tk)"<<endl;
          int select;
          cin>>select;
          if(select==1)
          {
               r_price=5000;
          }
          else if(select==2)
          {
               r_price=10000;
          }
      }
};
class Food:virtual public Welcome{
public:
      void Food_management() override{
          cout<<"Select Food:"<<endl;
          cout<<"1.Bangali Food(1000 tk)"<<endl<<"2.Cninese(3000 tk)"<<endl;
          int select;
          cin>>select;
          if(select==1)
          {
               f_price=1000;
          }
          else if(select==2)
          {
               f_price=3000;
          }
      }

};
class Goodbye:public Room,public Food{
public:
      void show_bill(){ 
          cout<<"Total bill:";
          cout<<(r_price+f_price)<<endl;
      }
      void Goodbye_message()
      {
          cout<<"Thank You for Visiting Our Hotel!"<<endl;
      }
};
int main()
{
      Goodbye obj;
      obj.welcome_function();
      obj.Room_management();
      obj.Food_management();
      obj.show_bill();
      obj.Goodbye_message();
      return 0;
}