#include<iostream>
#include<cmath>
#include<stdexcept>

using namespace std ; 

class Environment {
    protected :
    string location ;

    public :
    Environment(string loc = "Unknown");

    void virtual update(int cF) = 0 ;//cF = climateFactor;
    void virtual display() = 0 ;

    virtual ~Environment() {} 
};

Environment::Environment(string loc = "Unknown"){ location = loc; }

class Water : public virtual Environment{

    private :
    double pH ;
    double dissolvedOxygen ;
    double heavyMetals ;

    double lastDO ;
    double lastMetals ;


    public:
    Water();
    Water(const Water &w);

    void update();
    void update(int climateFactor);
    
    Water operator+(const Water &w);

    void applyAirImpact(double AQI);
    void naturalRecovery();
    void industrialSpill();

    double calculateWQI() ;

    void aquaticLifeSupport();
    void riskAnalysis() ;
    void display() ;

    friend void checkDrinkable(Water w);
};

Water::Water() : Environment("River"){
    pH = 7.0 ;
    dissolvedOxygen = 8.0 ;
    heavyMetals = 1.5 ;
    lastDO = dissolvedOxygen ;
    lastMetals = heavyMetals ;
}

Water::Water(const Water &w) : Environment(w){
    pH = w.pH ;
    dissolvedOxygen = w.dissolvedOxygen ;
    heavyMetals = w.heavyMetals ;
    lastDO = w.lastDO ;
    lastMetals = w.lastMetals ;
}

void Water::update(){ update(1);}

void Water::update(int climateFactor){
    lastDO = dissolvedOxygen ;
    lastMetals = heavyMetals ;

    pH -= climateFactor*.01 ;
    dissolvedOxygen -= climateFactor*.02 ;
}

Water Water::operator+(const Water &w){
    Water temp ;
    temp.pH = (pH + w.pH)/2 ;
    temp.dissolvedOxygen = (dissolvedOxygen + w.dissolvedOxygen)/2 ;
    temp.heavyMetals = (heavyMetals + w.heavyMetals)/2 ;
    return temp ;
}

void Water::applyAirImpact(double AQI){
    if(AQI>100){
        pH -= 0.1 ;
        heavyMetals += AQI*.005 ;
    }
}

void Water::naturalRecovery(){
    if(heavyMetals>0.5){
        heavyMetals -= 0.05 ;
    }
    if(dissolvedOxygen<9){
        dissolvedOxygen += 0.1 ;
    }
}

void Water::industrialSpill(){
    cout<<"\nIndustrial spill occured "<<endl ;
    heavyMetals += 5 ;
    dissolvedOxygen -= 1 ;
    pH -= 0.5 ;
}

double Water::calculateWQI(){
    double score = (100 - fabs(7-pH)*10) + dissolvedOxygen*5 - heavyMetals*3 ;
    return score/3 ;
}

void Water::aquaticLifeSupport(){
    if(dissolvedOxygen>5 && heavyMetals<3 ){
        cout<<"Aquatic Life : Safe\n";
    }
    else{
        cout<<"Aquatic Life at Risk\n";
    }
}

void Water::riskAnalysis(){
    double wqi = calculateWQI() ;
    if(wqi>70){
        cout<<"Water Status : Good \n";
    }
    else if(wqi>40){
        cout<<"Water Status : Moderate \n";
    }
    else {
        cout<<"Water Status : Hazadous \n";
    }
    if(dissolvedOxygen<lastDO && heavyMetals>lastMetals){
        cout<<"Warning : Ecosystem degrading \n";
    }
}

void Water::display(){
    cout<<"Water pH : "<<pH<<endl ;
    cout<<"Dissolved Oxygen : "<<dissolvedOxygen<<endl ;
    cout<<"Heavy Metals : "<<heavyMetals<<endl ;
    cout<<"Water Quality Index : "<<calculateWQI()<<endl ;

    aquaticLifeSupport();
    riskAnalysis();
}

int main(){
    
    return 0 ;
}