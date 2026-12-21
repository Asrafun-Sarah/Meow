#include<iostream>

using namespace std;

class Hotel{
    public:
    void WelcomeFunction(){
        cout<<"Welcome to our hotel ."<<endl ;
    }
};
class Food_Management : public Hotel {
    public:
    string foodType ;
    void foodSelection(){
        cout<<"Select food ."<<endl ;
        cout<<"Bengali food or Chineese food "<<endl ;
    }
};

class Bengali_food : public Food_Management{

};

class Chinesse_food : public Food_Management{

};

class Room_Management : public Hotel {

};

class Normal_Room : public Room_Management{

};

class Luxuries_Room : public Room_Management{

};

class Enjoyment_Activities: public Hotel {

};

class Games : public Enjoyment_Activities{

};

class GymAndFitness : public Enjoyment_Activities{

};

int main(){
    Hotel h ;
    h.WelcomeFunction(); 
    return 0 ;
}