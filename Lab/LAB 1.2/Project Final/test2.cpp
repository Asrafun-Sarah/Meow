#include<iostream>
#include<cmath>
#include<string>

using namespace std ; 

class Environment {
    protected :
    string location ;

    public :
    Environment(string loc = "Unknown");

    virtual void update(int cF) = 0 ;
    virtual void display() = 0 ;

    virtual ~Environment() {} 
};

Environment::Environment(string loc){ location = loc; }

class Water : public /*virtual(when diamond will be added )*/ Environment{

    private :
    double pH ;
    double dO ;
    double hM ;

    double lastDO ;
    double lastMetals ;


    public:
    Water();
    Water(const Water &w);

    void update();
    void update(int cF);
    
    Water operator+(const Water &w);

    void aAI(double AQI);
    void nR();
    void iS();

    double calWQI() ;

    void aLS();
    void rA() ;
    void display() ;

    friend void cD(Water w);
};

Water::Water() : Environment("River"){
    pH = 7.0 ;
    dO = 8.0 ;
    hM = 1.5 ;
    lastDO = dO ;
    lastMetals = hM ;
}

Water::Water(const Water &w) : Environment(w){
    pH = w.pH ;
    dO = w.dO ;
    hM = w.hM ;
    lastDO = w.lastDO ;
    lastMetals = w.lastMetals ;
}

void Water::update(){ update(1);}

void Water::update(int cF){
    lastDO = dO ;
    lastMetals = hM ;

    pH -= cF*.01 ;
    dO -= cF*.02 ;
}

Water Water::operator+(const Water &w){
    Water temp ;
    temp.pH = (pH + w.pH)/2 ;
    temp.dO = (dO + w.dO)/2 ;
    temp.hM = (hM + w.hM)/2 ;
    return temp ;
}

void Water::aAI(double AQI){
    if(AQI>100){
        pH -= 0.1 ;
    }
    hM += AQI*.005 ;
}

void Water::nR(){
    if(hM>0.5){
        hM -= 0.05 ;
    }
    if(dO<9){
        dO += 0.1 ;
    }
}

void Water::iS(){
    cout<<"\nIndustrial spill occured "<<endl ;
    hM += 5 ;
    dO -= 1 ;
    pH -= 0.5 ;
}

double Water::calWQI(){
    double score = (100 - fabs(7-pH)*10) + dO*5 - hM*3 ;
    return score/3 ;
}

void cD(Water w){
    if(w.calWQI()>70){
        cout<<"Water is Drinkable.\n";
    }
    else{
        cout<<"Water is not safe for drinking.\n";
    }
}

void Water::aLS(){
    if(dO>5 && hM<3 ){
        cout<<"Aquatic Life : Safe\n";
    }
    else{
        cout<<"Aquatic Life at Risk\n";
    }
}

void Water::rA(){
    double wqi = calWQI() ;
    if(wqi>70){
        cout<<"Water Status : Good \n";
    }
    else if(wqi>40){
        cout<<"Water Status : Moderate \n";
    }
    else {
        cout<<"Water Status : Hazadous \n";
    }
    if(dO<lastDO && hM>lastMetals){
        cout<<"Warning : Ecosystem degrading \n";
    }
}

void Water::display(){
    cout<<"Water pH : "<<pH<<endl ;
    cout<<"Dissolved Oxygen : "<<dO<<endl ;
    cout<<"Heavy Metals : "<<hM<<endl ;
    cout<<"Water Quality Index : "<<calWQI()<<endl ;

    aLS();
    rA();
}

int main(){

    Water w ;
    cout<<"Initial State :\n";
    w.display();
    cD(w);

    cout<<"\nAfter update: \n";
    w.update(5);
    w.aAI(120);
    w.nR();
    w.display();
    cD(w);

    cout<<"\nAftter Industrial Spill : \n";
    w.iS();
    w.display();
    cD(w);
    
    Water w2;
    Water w3 = w + w2 ;
    cout<<"\nCombined Water State :\n";
    w3.display();
    cD(w3);
    
    return 0 ;
}