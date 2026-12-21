#include<iostream>
#include <iomanip>
#include <string>
#include <algorithm> //For max
#include <stdexcept>//For Error-handling
#include<cmath>

using namespace std;

//Tasnim_Masud-2410011.

class Earth {//Base class

};

class soil: virtual public Earth{//Base class for the soil part
public:
    virtual void show()=0;
    ~soil(){};
};

class soildata:public soil{//Publicly inherited from soil
protected:
    int ec, ph, whc, esp, temp, rainfall;//encapsulation(inherited and friend classes can access)
public:
    int ready;
    bool ec_ok, ph_ok, esp_ok, whc_ok;

    soildata() : ec(0), ph(0), whc(0), esp(0), temp(0), rainfall(0),
                 ready(0), ec_ok(false), ph_ok(false), esp_ok(false), whc_ok(false) {}

    void input();
    friend class diagnostic;//diagnostic class can access all members of soildata class
};

class chemical : virtual public soildata {//virtual inheritance
public:
    void check1();
};

class physical : virtual public soildata {//virtual inheritance
public:
    void check2();
};

class diagnostic : public chemical, public physical {//Diamond problem as chemical and physical both inherits from soildata
private:
    void suggestions();
    void problems();
public:
    diagnostic() {}//default constructor
    ~diagnostic() {}//destructor

    void show() ;
};

void soildata::input()
    {
        cout << "\n+=======================================================+\n";
        cout << "|     ---SOIL ENVIRONMENTAL DATA ACQUISITION---         |\n";
        cout << "+=======================================================+\n\n";
        cout << "+-------------------------------------------------------+\n";
        cout << "| To know the quality of your soil:                     |\n";
        cout << "+-------------------------------------------------------+\n\n";
        cout << "  Enter the EC       : "; cin >> ec;//
        cout << "  Enter the PH       : "; cin >> ph;
        cout << "  Enter the ESP      : "; cin >> esp;
        cout << "  Enter the WHC      : "; cin >> whc;
        cout << "\n+-------------------------------------------------------+\n";
        cout << "| To know what crops to grow:                           |\n";
        cout << "+-------------------------------------------------------+\n\n";
        cout << "  Enter the Temp     : "; cin >> temp;
        cout << "  Enter the Rainfall : "; cin >> rainfall;
        cout<<"\n\n";
    }

void chemical::check1()
    {
        if(ec > 4) {
            cout << "| " << left << setw(53) << "- Your soil is SALINE                                 |" << " \n";
        } else {
            cout << "| " << left << setw(53) << "- Your soil is NOT SALINE                             |" << " \n";
            ec_ok = true; ready++;
        }

        if(ph < 5.5) {
            cout << "| " << left << setw(53) << "- Your soil is ACIDIC                                 |" << " \n";
        } else {
            cout << "| " << left << setw(53) << "- Your soil is NOT ACIDIC                             |" << " \n";
            ph_ok = true; ready++;
        }
    }

void physical::check2()
    {
        if(esp < 15) { // Logic from your original Main
            cout << "| " << left << setw(53) << "- Your soil is SODIC                                  |" << " \n";
        } else {
            cout << "| " << left << setw(53) << "- Your soil is NOT SODIC                              |" << " \n";
            esp_ok = true; ready++;
        }

        if(whc < 70) {
            cout << "| " << left << setw(53) << "- Your soil is SANDY                                  |" << " \n";
        } else {
            cout << "| " << left << setw(53) << "- Your soil is NOT SANDY                              |" << " \n";
            whc_ok = true; ready++;
        }
    }

void diagnostic::suggestions()
    {
        if(temp>25)
    {
        if(rainfall>100)
        {
        cout << "| SUGGESTION: RICE,SUGARCANE, COFFEE, RUBBER, JUTE.     |\n";
        cout << "+-------------------------------------------------------+\n";
        }
        else
        {
        cout << "| SUGGESTION: WHEAT, OIL SEEDS, COTTON.                 |\n";
        cout << "+-------------------------------------------------------+\n";
        }
    }
    else
    {
        if(rainfall>100)
        {
        cout << "| SUGGESTION: TEA.                                      | \n";
        cout << "+-------------------------------------------------------+\n";
        }
        else
        {
        cout << "| SUGGESTION: MAIZE.                                    |" << " \n";
        cout << "+-------------------------------------------------------+\n";
        }
    }
    }

void diagnostic::problems()
    {
        if(!ec_ok) cout << "| " << "PROBLEM: " << left << setw(41) << "POOR SEED GERMINATION, CROPS STRESSED.       |" << " \n";
        if(!ph_ok) cout << "| " << "PROBLEM: " << left << setw(41) << "WATER STAGNATION, SODIC SOIL.                |" << " \n";
        if(!esp_ok) cout<< "| " << "PROBLEM: " << left << setw(41) << "ALUMINIUM TOXICITY, WEAK ROOT SYSTEM.        |" << " \n";
        if(!whc_ok) cout<< "| " << "PROBLEM: " << left << setw(41) << "LOW ORGANIC MATTER, NUTRIENT LOSS.           |" << " \n";
        cout << "+-------------------------------------------------------+\n";
    }

void diagnostic::show()
    {
    cout << "+=======================================================+\n";
    cout << "|      ----SOIL DIAGNOSTIC PREDICTION REPORT----        |\n";
    cout << "+=======================================================+\n\n";
    cout << "+-------------------------------------------------------+\n";
    cout << "| ANALYSIS COMPLETE:                                    |\n";
        check1();
        check2();

        if(ready >= 3) {
            cout << "+-------------------------------------------------------+\n\n";
            cout << "  STATUS: YOUR SOIL IS READY!                            \n" << " \n";
            cout << "+-------------------------------------------------------+\n";
            suggestions();
        } else {
            cout << "+-------------------------------------------------------+\n\n";
            cout << "  STATUS: YOUR SOIL IS NOT READY!                        " << "\n\n";
            cout << "+-------------------------------------------------------+\n";
            problems();
        }
    }
//Sharmista Saha_2410013(start-outside main section)

template<typename T_Bound, typename T_Conc>//generic funtion
auto sub_index(T_Bound Ilo, T_Bound IHi, T_Bound Blo, T_Bound BHi, T_Conc Cp) { //auto keyword

    return ((IHi - Ilo) / (BHi - Blo)) * (Cp - Blo) + Ilo;//AQI calaculation
}

class sensor: virtual public Earth {//Abstruct Class
public:
    virtual double get_aqi() = 0;//pure abstruct function
    virtual ~sensor() {};//virtual destructor
};

class physicalSensor : virtual public sensor { //virtual Inheritance
public:
    physicalSensor()
        {
          static int m=1;{   //static memeber variable
          if(m==1)
          cout<<"| Physical Sensor is working!!                          |"<<endl;
          m++;
          }
        }

    ~physicalSensor()
        {
          static int n=1;
          if(n==1){
           cout << "| Physical sensor has taken The Data!                   |" << endl;
           n++;
          }
    }
};

class chemicalSensor : virtual public sensor { //virtual Inheritance
public:
    chemicalSensor()
        {
            static int o=1;//static member variable
            if (o==1){
        cout << "| Chemical Sensor is working!!                          |" << endl;
        o++;
        }

        }

    ~chemicalSensor()

        {
            static int z=1;
            if(z==1){
             cout << "\n+-------------------------------------------------------+\n";
             cout << "| Chemical sensor has taken The Data!                   |" << endl;
             z--;
            }

        }
};

class PM25_sensor : public physicalSensor {
private:
    double concp2;//encapsualtion
public:
    PM25_sensor(double con) : concp2(con) {}
    PM25_sensor(const PM25_sensor& other) : concp2(other.concp2) {}//copy constructor

    double PM25_var(double con1) {
        if (con1 < 0)
            return 0;
        else if (0 <= con1 && con1 <= 15.4) return sub_index(0.0, 50.0, 0.0, 15.4, con1);
        else if (15.5 <= con1 && con1 <= 40.4) return sub_index(51.0, 100.0, 15.5, 40.4, con1);
        else if (40.5 <= con1 && con1 <= 65.4) return sub_index(101.0, 150.0, 40.5, 65.4, con1);
        else if (65.5 <= con1 && con1 <= 150.4) return sub_index(151.0, 200.0, 65.5, 150.4, con1);
        else if (150.5 <= con1 && con1 <= 250.4) return sub_index(201.0, 300.0, 150.5, 250.4, con1);
        else if (250.5 <= con1 && con1 <= 350.4) return sub_index(301.0, 400.0, 250.5, 350.4, con1);
        else return sub_index(401.0, 500.0, 350.5, 500.4, con1);
    }
    double get_aqi() override final { //function overriding
        return PM25_var(concp2);
    }
    double get_conc() const {
        return concp2;
    }
};

class PM10_sensor : public physicalSensor {
private:
    double concp10; //encapsulation
public:
    PM10_sensor(double conl) : concp10(conl) {}
    PM10_sensor(const PM10_sensor& other) : concp10(other.concp10) {}//copy constructor

    double PM10_var(double con2) {
        if (con2 < 0) return 0;
        else if (0 <= con2 && con2 <= 54) return sub_index(0.0, 50.0, 0.0, 54.0, con2);
        else if (55 <= con2 && con2 <= 154) return sub_index(51.0, 100.0, 55.0, 154.0, con2);
        else if (155 <= con2 && con2 <= 254) return sub_index(101.0, 150.0, 155.0, 254.0, con2);
        else if (255 <= con2 && con2 <= 354) return sub_index(151.0, 200.0, 255.0, 354.0, con2);
        else if (355 <= con2 && con2 <= 424) return sub_index(201.0, 300.0, 355.0, 424.0, con2);
        else if (425 <= con2 && con2 <= 504) return sub_index(301.0, 400.0, 425.0, 504.0, con2);
        else return sub_index(401.0, 500.0, 505.0, 604.0, con2);
    }
    double get_aqi() override final {//function overriding
         return PM10_var(concp10);
    }
    double get_conc() const {
         return concp10;
    }
};

class NO2_sensor : public chemicalSensor {
private:
    int conno2;//encapsualtion
public:
    NO2_sensor(int conno) : conno2(conno) {}
    NO2_sensor(const NO2_sensor& other) : conno2(other.conno2) {}//copy constructor

    double NO2_var(int con3) {
        if (con3 < 0) return 0;
        else if (0 <= con3 && con3 <= 53) return sub_index(0.0, 50.0, 0.0, 53.0, con3);
        else if (54 <= con3 && con3 <= 100) return sub_index(51.0, 100.0, 54.0, 100.0, con3);
        else if (101 <= con3 && con3 <= 360) return sub_index(101.0, 150.0, 101.0, 360.0, con3);
        else if (361 <= con3 && con3 <= 649) return sub_index(151.0, 200.0, 361.0, 649.0, con3);
        else if (650 <= con3 && con3 <= 1242) return sub_index(201.0, 300.0, 650.0, 1242.0, con3);
        else if (1243 <= con3 && con3 <= 1644) return sub_index(301.0, 400.0, 1243.0, 1644.0, con3);
        else return sub_index(401.0, 500.0, 1645.0, 2044.0, con3);
    }
    double get_aqi() override final {//function overriding
        return NO2_var(conno2);
    }
    int get_conc() const {
        return conno2;
    }
};

class SO2_sensor : public chemicalSensor {
private:
    int conso2; //encapsualtion
public:
    SO2_sensor(int conso) : conso2(conso) {}
    SO2_sensor(const SO2_sensor& other) : conso2(other.conso2) {}//copy constructor

    double SO2_var(int con4) {
        if (con4 < 0) return 0;
        else if (0 <= con4 && con4 <= 35) return sub_index(0.0, 50.0, 0.0, 35.0, con4);
        else if (36 <= con4 && con4 <= 75) return sub_index(51.0, 100.0, 36.0, 75.0, con4);
        else if (76 <= con4 && con4 <= 185) return sub_index(101.0, 150.0, 76.0, 185.0, con4);
        else if (186 <= con4 && con4 <= 304) return sub_index(151.0, 200.0, 186.0, 304.0, con4);
        else if (305 <= con4 && con4 <= 604) return sub_index(201.0, 300.0, 305.0, 604.0, con4);
        else if (605 <= con4 && con4 <= 804) return sub_index(301.0, 400.0, 605.0, 804.0, con4);
        else return sub_index(401.0, 500.0, 805.0, 1604.0, con4);
    }
    double get_aqi() override final {//function  overriding
        return SO2_var(conso2);
    }
    int get_conc() const {
        return conso2;
    }
};

class CO_sensor : public chemicalSensor {
private:
    double concco; //encapsualtion
public:
    CO_sensor(double conco) : concco(conco) {}
    CO_sensor(const CO_sensor& other) : concco(other.concco) {}//copy constructor

    double CO_var(double con5) {
        if (con5 < 0) return 0;
        else if (0 <= con5 && con5 <= 4.4) return sub_index(0.0, 50.0, 0.0, 4.4, con5);
        else if (4.5 <= con5 && con5 <= 9.4) return sub_index(51.0, 100.0, 4.5, 9.4, con5);
        else if (9.5 <= con5 && con5 <= 12.4) return sub_index(101.0, 150.0, 9.5, 12.4, con5);
        else if (12.5 <= con5 && con5 <= 15.4) return sub_index(151.0, 200.0, 12.5, 15.4, con5);
        else if (15.5 <= con5 && con5 <= 30.4) return sub_index(201.0, 300.0, 15.5, 30.4, con5);
        else if (30.5 <= con5 && con5 <= 40.4) return sub_index(301.0, 400.0, 30.5, 40.4, con5);
        else return sub_index(401.0, 500.0, 40.5, 50.4, con5);
    }
    double get_aqi() override final {//function overriding
        return CO_var(concco);
    }
    double get_conc() const {
        return concco;
    }
};

class O3_sensor : public chemicalSensor {
private:
    int cono3;//encapsualtion
public:
    O3_sensor(int cono) : cono3(cono) {}
    O3_sensor(const O3_sensor& other) : cono3(other.cono3) {}///copy constructor

    double O3_var(int con6) {
        if (con6 < 0) return 0;
        else if (0 <= con6 && con6 <= 54) return sub_index(0.0, 50.0, 0.0, 54.0, con6);
        else if (55 <= con6 && con6 <= 70) return sub_index(51.0, 100.0, 55.0, 70.0, con6);
        else if (71 <= con6 && con6 <= 85) return sub_index(101.0, 150.0, 71.0, 85.0, con6);
        else if (86 <= con6 && con6 <= 105) return sub_index(151.0, 200.0, 86.0, 105.0, con6);
        else if (106 <= con6 && con6 <= 200) return sub_index(201.0, 300.0, 106.0, 200.0, con6);
        else if (201 <= con6 && con6 <= 404) return sub_index(301.0, 400.0, 201.0, 404.0, con6);
        else return sub_index(401.0, 500.0, 405.0, 604.0, con6);
    }
    double get_aqi() override final {//fucntion overriding
        return O3_var(cono3);
    }
    int get_conc() const {
        return cono3;
    }
};

class multipollutant_sensor : public physicalSensor, public chemicalSensor {//diamond class
private:
    PM25_sensor m1; PM10_sensor m2; SO2_sensor m3; NO2_sensor m4; CO_sensor m5; O3_sensor m6;
    double mul1, mul2, mul3, mul4, mul5, mul6, AQI;
public:
    multipollutant_sensor(PM25_sensor p1, PM10_sensor p2, SO2_sensor s3, NO2_sensor n4, CO_sensor c5, O3_sensor o6)
        : m1(p1), m2(p2), m3(s3), m4(n4), m5(c5), m6(o6), AQI(0) {}

    void calculate_aqi() {
        mul1 = m1.PM25_var(m1.get_conc());
        mul2 = m2.PM10_var(m2.get_conc());
        mul3 = m3.SO2_var(m3.get_conc());
        mul4 = m4.NO2_var(m4.get_conc());
        mul5 = m5.CO_var(m5.get_conc());
        mul6 = m6.O3_var(m6.get_conc());
        AQI = max({mul1, mul2, mul3, mul4, mul5, mul6});//AQI Calculation Considering highest
    }

    void result_AQI() {
        cout<<"+-------------------------------------------------------+\n\n";
        cout<<"  Over-all AQI(considering Highest): "<<AQI<<endl;
        cout<<"\n+-------------------------------------------------------+\n";
            if (0 <= AQI && AQI <= 50)        cout << "|  Air Quality: Good!                                   |" << endl;
            else if (50 < AQI && AQI <= 100)  cout << "|  Air Quality: Moderate!                               |" << endl;
            else if (100 < AQI && AQI <= 150) cout << "|  Air Quality: Unhealthy for sensitive groups!         |" << endl;
            else if (150 < AQI && AQI <= 200) cout << "|  Air Quality:Unhealthy!                               |" << endl;
            else if (200 < AQI && AQI <= 300) cout << "|  Air Quality:Very Unhealthy!                          |" << endl;
            else if (300 < AQI && AQI < 400)  cout << "|  Air Quality: Hazardous!                              |" << endl;
            else if (400 < AQI && AQI <= 500) cout << "|  Air Quality: Very Hazardous!                         |" << endl;
    }
    double get_aqi() override final {
         return AQI;
    }
};

class Asthma_sensor : public physicalSensor, public chemicalSensor {//Diamond Problem
private:
    double concp2, concp10, conno2, concco, cono3, conso2, h, t, asT;
public:
    Asthma_sensor(double humd, double temp, double p2, double p10, int no2, double co, int o3, int so2)
        : h(humd), t(temp), concp2(p2), concp10(p10), conno2(no2), concco(co), cono3(o3), conso2(so2) {}

    double get_aqi() override {
        return asthma_risk();
    }

    double asthma_risk() { //Asthma Risk Calculation
        asT = (concp2 * 0.4) + (conno2 * 0.3) + (conso2 * 0.2) + (cono3 * 0.1) + (h * 0.05) + ((t - 27) * 0.05);
        return asT;
    }
};
//2410013(Finish-code outside main)

//Asrafun_Naher_Sarah_2410017

double getInput(string param , double minVal , double maxVal){//Helper function for validated input
    double val ;
    while(1){
        cin>>val ;
        if(!cin.fail() && val>=minVal && val<=maxVal){
            return val ;}
        cin.clear();
        cin.ignore(1000,'\n');
        cout<<"  Invalid!"<<param<<" must be between "<<minVal<<" and "<<maxVal<<".Try Again."<<endl;
    }
}

void showTrend(double values[],int days , string paramName){//Trend analysis helper
    cout<<" \n "<<paramName<<"Trend: \n";
    cout<<" Day 1 : "<<values[0]<<"(baseline)\n";
    for(int i = 1 ; i < days ; i++){
        if(values[i]>values[i-1])cout<<" (Increasing.)\n\n";
        else if(values[i]<values[i-1])cout<<" (Decreasing.)\n\n";
        else cout<<" Stable\n\n";
    }
}

class Environment: virtual public Earth{//Abstract base class — TOP of diamond
    protected:
    string location ;
    public:
    Environment(string loc = "Unknown") : location(loc){}
    virtual void update(double temp , double ph , double doval , double bod , double metals , double turb) = 0 ;
    virtual void display() = 0 ;//pure virtual
    virtual ~Environment(){}//virtual destructor
};

class Water : public virtual Environment {//LEFT of diamond — virtual inheritance
protected:
    double temperature , pH , dissolvedOxygen , BOD , heavyMetals , turbidity , lastDO , lastMetals , lastTurbidity ;
public:
    Water() : Environment("River"){//constructor with default values
        temperature = 25.0 ;
        pH = 7.0 ;
        dissolvedOxygen = 8.0 ;
        BOD = 2.0 ;
        heavyMetals = 0.5;
        turbidity = 0.3 ;
        lastDO = 8.0 ;
        lastMetals = 0.5 ;
        lastTurbidity = 0.3 ;
    }

    void update(double temp , double ph , double doval , double bod , double metals , double turb) override{
        lastDO = dissolvedOxygen ;
        lastMetals = heavyMetals ;
        lastTurbidity = turbidity ;
        temperature = temp;
        pH = ph ;
        dissolvedOxygen = doval ;
        BOD = bod ;
        heavyMetals = metals ;
        turbidity = turb ;
    }

    double calculateWQI(){//calculates Water Quality Index using weighted sub-indices
        double QpH ;
        if(pH >= 6.5 && pH <= 8.5){QpH = 100 ; }
        else if(pH >= 6 || pH <= 9){QpH = 60 ;}
        else if(pH >= 5){QpH = 30 ;}
        else{QpH = 10 ; }
        double QDO = min((dissolvedOxygen/14.6)*100.0 , 100.0) ;
        double QBOD = (BOD <= 1)?100 :(BOD <= 2)?80 :(BOD <= 5)?60 :(BOD <= 10)?40:20;
        double QHM = (heavyMetals <= 0.1)?100 :(heavyMetals <= 0.5)?75 :(heavyMetals <= 1.0)?50 :(heavyMetals <= 2.0)?25 :0 ;
        double QTurb = (turbidity <= 1)? 100 :(turbidity <= 5)? 80 :(turbidity <= 10)? 60 :(turbidity <= 50)? 40 : 10 ;
        return (QpH*0.20)+(QDO*0.25)+(QBOD*0.20)+(QHM*0.15)+(QTurb*0.20);
    }

    void display() override{//displays sub-indices, assessment, health impact and usage suggestion
        double wqi = calculateWQI() ;
        double QpH ;
        if(pH >= 6.5 && pH <= 8.5){QpH = 100 ; }
        else if(pH >= 6 || pH <= 9){QpH = 60 ;}
        else if(pH >= 5){QpH = 30 ;}
        else{QpH = 10 ; }
        double QDO = min((dissolvedOxygen/14.6)*100.0 , 100.0) ;
        double QBOD = (BOD <= 1)?100 :(BOD <= 2)?80 :(BOD <= 5)?60 :(BOD <= 10)?40:20;
        double QHM = (heavyMetals <= 0.1)?100 :(heavyMetals <= 0.5)?75 :(heavyMetals <= 1.0)?50 :(heavyMetals <= 2.0)?25 :0 ;
        double QTurb = (turbidity <= 1)? 100 :(turbidity <= 5)? 80 :(turbidity <= 10)? 60 :(turbidity <= 50)? 40 : 10 ;
        cout<<"\n+-------------------------------------------------------+\n";
        cout<<"|        [ Sub-Index Values (Higher = Cleaner) ]        |\n";
        cout<<"+-------------------------------------------------------+\n\n";
        cout<<"  pH Index           : "<<QpH<<" / 100\n";
        cout<<"  DO Index           : "<<QDO<<" / 100\n";
        cout<<"  BOD Index          : "<<QBOD<<" / 100\n";
        cout<<"  Heavy Metals Index : "<<QHM<<" / 100\n";
        cout<<"  Turbidity Index    : "<<QTurb<<" / 100\n";

        cout<<"\n+-------------------------------------------------------+\n";
        cout<<"|                     [ Assesment ]                     |\n";
        cout<<"+-------------------------------------------------------+\n\n";
        cout<<"  Aquatic Life       : "<<((dissolvedOxygen>5.0 && BOD<5.0 && heavyMetals<2.0 && turbidity < 25.0)?"Sustainable":"Not Sustainable")<<endl ;
        cout<<"  WQI score          : "<<wqi<<endl ;
        cout<<"  Water Status       : "<<(wqi>=90?"Excellent":wqi>=70?"Good":wqi>=50?"Fair":wqi>=25?"Poor":"Very Poor")<<endl ;
        if(dissolvedOxygen<lastDO && heavyMetals>lastMetals && turbidity>lastTurbidity){
            cout<<"  Warning        : Ecosystem degrading!\n";}
        cout<<"\n+-------------------------------------------------------+\n";
        cout<<"|                  [ Health Impact ]                    |\n";
        cout<<"+-------------------------------------------------------+\n\n";
        cout<<(wqi>=70?"  Safe for human consumption":wqi>=50?"  May cause mild stomach issues":wqi>=25?"  Risk for water bone diseases":"  Serious health hazard")<<endl ;
        cout<<"\n+-------------------------------------------------------+\n";
        cout<<"|                  [ Usage Suggestion ]                 |\n";
        cout<<"+-------------------------------------------------------+\n\n";
        cout<<(wqi>=70?"  Suitable for drinking, irrigation & aquatic life":wqi>=50?"  Suitable for irrigation only"
        :wqi>=25?"  Suitable for industrial cooling only":"  Not suitable for any use")<<endl ;
    }

    double getWQI(){ return calculateWQI() ;//getter for WQI
    }
    friend void checkDrinkable(Water w) ;//friend function declaration
};

void checkDrinkable(Water w){//friend function — accesses private members directly
    cout<<" "<<(w.calculateWQI()>=70 && w.BOD<3 && w.heavyMetals<0.5 && w.turbidity<5.0 ?"Safe for dinking ": "Not safe for drinking")<<endl;
}

class Analyzer : public virtual Environment {//RIGHT of diamond — virtual inheritance
protected:
    double riskScore ;//encapsulation
public:
    Analyzer() : Environment("Lab"),riskScore(0.0){}
    void update(double temp , double ph , double doval , double bod , double metals , double turb) override{
        riskScore = (bod*0.4)+(metals*0.4)+(turb/200.0*100*0.2) ;
        if(riskScore>100) {riskScore = 100 ;}
    }
    void display() override {}//intentionally empty — output handled by CombinedMonitor
    void showRiskReport(){//displays pollution risk level and recommended action
        cout<<"\n+-------------------------------------------------------+\n";
        cout<<"|               [ Pollution Risk Report ]               |\n";
        cout<<"+-------------------------------------------------------+\n\n";
        cout<<"  Risk Score    : "<<riskScore<<" / 100\n";
        cout<<"  Risk Level.   : "<<(riskScore<=20?"Low":riskScore<=40?"Moderate":riskScore<=60?"High":riskScore<=80?"Very High":"Critical")<<endl ;
        cout<<"  Action Needed : "<<(riskScore>60?"Immediate remediation required":riskScore>40?"Increased monitoring advised":"Continue routine monitoring")<<endl ;
    }
};

class CombinedMonitor : public Water , public Analyzer{//BOTTOM of diamond
public:
    CombinedMonitor() : Environment("River") ,Water(),Analyzer(){//most-derived class calls Environment() directly — virtual inheritance rule
    }

    void update(double temp , double ph , double doval , double bod , double metals , double turb) override{
        Water::update(temp,ph,doval,bod,metals,turb);
        Analyzer::update(temp,ph,doval,bod,metals,turb);
    }

    void display() override{//resolves display() ambiguity — calls both bases
        Water::display();
        Analyzer::showRiskReport();
    }

    double getWQI(){ return Water::calculateWQI();//explicitly scoped to avoid ambiguity
    }
};

int main(){

    diagnostic d;//soil 
    d.input();//takes all the inputs
    d.show();//calculates and shows outputs

    //Asrafun_Naher_Sarah_2410017

    try{//ERROR-HANDLING  Try-catch-throw
        cout<<"\n\n+=======================================================+\n";
        cout<<"|       -----WATER QUALITY MONITORING SYSTEM-----       |\n";
        cout<<"+=======================================================+\n\n";
        int days;
        cout<<"  Enter number of days(1-30): ";
        cin>>days ;
        if(days<=0 || days>30){
        throw invalid_argument("Days must be between 1 and 30!");//throws if invalid
    }
        double temp[30],ph[30],doVal[30],bod[30],metals[30],turb[30],wqiPerDay[30];//storage arrays

        for(int i = 0 ; i < days ; i++){//input phase
            cout<<"\n+-------------------------------------------------------+\n";
            cout<<"|                Day "<<i+1<< " — Enter Parameters               |\n";
            cout<<"+-------------------------------------------------------+\n\n";
            cout<<"  Temperature (0 - 50 C)   : ";
            temp[i] = getInput("Temperature",0,50);
            cout<<"  pH          (0 - 14 )    : ";
            ph[i] = getInput("pH",0,14);
            cout<<"  Dissolved O2(0 - 20 mg/L): ";
            doVal[i] = getInput("Dissolved Oxygen",0,20);
            cout<<"  BOD         (0 - 30 mg/L): ";
            bod[i] = getInput("BOD",0,30);
            cout<<"  Heavy Metals(0 - 10 mg/L): ";
            metals[i] = getInput("Heavy Metals",0,10);
            cout<<"  Turbidity (0 - 200 NTU)  : ";
            turb[i] = getInput("Turbidity",0,200);
        }

        CombinedMonitor water ;//bottom of diamond — used as Water object

        double totalWQI = 0;
        cout<<"\n+-------------------------------------------------------+\n";
        cout<<    "|                  DAILY ANALYSIS REPORT                |\n";
        cout<<"+-------------------------------------------------------+\n";

        for(int i = 0 ; i < days ; i++){
            cout<<  "\n  Day "<<i+1<<" Result\n";
            water.update(temp[i],ph[i],doVal[i],bod[i],metals[i],turb[i]);//calls Water::update and Analyzer::update
            water.display();//calls Water::display and Analyzer::showRiskReport
            wqiPerDay[i]=water.getWQI();//store WQI for summary
            totalWQI+=wqiPerDay[i];//accumulate for average
        }

        cout<<"  Average WQI  : "<<totalWQI/days<<"\n\n";

        if(days>1){//trend only meaningful for more than one day
            cout<<"\n+-------------------------------------------------------+\n";
            cout<<"|                    TREND ANALYSIS                     |\n";
            cout<<"+-------------------------------------------------------+\n";
            showTrend(doVal,days,"Dissolved Oxygen");
            showTrend(bod,days,"BOD");
            showTrend(metals,days,"Heavy Metals");
            showTrend(turb,days,"Turbidity");
            showTrend(wqiPerDay,days,"WQI Score");
        }

        cout<<"+-------------------------------------------------------+\n";
        cout<<"|            FINAL DRINKABILITY CHECK (Last Day)        |\n";
        cout<<"+-------------------------------------------------------+\n\n";
        checkDrinkable(water);//friend function — checks last day's water safety
    }

    catch(exception& e){
        cout<<"\n  Error: "<<e.what()<<endl ;
    }
    cout<<"\n=========================================================\n";

  //2410013 ( start-code inside main function)
  
    cout<<"\n\n+=======================================================+\n";
    cout << "|           ------AIR QUALITY MONITOR------             |" ;
    cout<<"\n+=======================================================+\n\n";
    double a1, a2, a5, a7, a8;
    int a3, a4, a6;


    try {//error-handling Try-catch-throw
        cout << "  Enter Concentration of PM2.5(ug/m3)(0 - 500.4) : ";
        if (!(cin >> a1))
            throw runtime_error("  Failed to read PM2.5 concentration.");
        if (a1 < 0) throw invalid_argument("  PM2.5 concentration cannot be negative.");

        cout << "  Enter Concentration of PM10(ug/m3)(0 - 604)    : ";
        if (!(cin >> a2))
            throw runtime_error("  Failed to read PM10 concentration.");
        if (a2 < 0) throw invalid_argument("  PM10 concentration cannot be negative.");

        cout << "  Enter Concentration of SO2(ppb)(0 - 1604)      : ";
        if (!(cin >> a3))
            throw runtime_error("  Failed to read SO2 concentration.");
        if (a3 < 0) throw invalid_argument("  SO2 concentration cannot be negative.");

        cout << "  Enter Concentration of NO2(ppb)(0 - 2044)      : ";
        if (!(cin >> a4))
            throw runtime_error("  Failed to read NO2 concentration.");
        if (a4 < 0) throw invalid_argument("  NO2 concentration cannot be negative.");

        cout << "  Enter Concentration of CO(mg/m3)(0 - 50.4)     : ";
        if (!(cin >> a5))
            throw runtime_error("  Failed to read CO concentration.");
        if (a5 < 0) throw invalid_argument("  CO concentration cannot be negative.");

        cout << "  Enter Concentration of O3(ppb)(0 - 405+)       : ";
        if (!(cin >> a6))
            throw runtime_error("  Failed to read O3 concentration.");
        if (a6 < 0) throw invalid_argument("  O3 concentration cannot be negative.");

        cout << "  Enter Current Temperature(C)                   : ";
        if (!(cin >> a7))
            throw runtime_error("  Failed to read temperature.");
        if (a7 < -100 || a7 > 100) throw invalid_argument("  Temperature out of realistic range.");

        cout << "  Enter Current Humidity(%)                      : ";
        if (!(cin >> a8))
            throw runtime_error("  Failed to read humidity.");
        if (a8 < 0 || a8 > 100) throw invalid_argument("  Humidity must be between 0 and 100.");

        cout<<"\n+-------------------------------------------------------+\n";
        PM25_sensor p1(a1);
        PM10_sensor p2(a2);
        SO2_sensor s(a3);
        NO2_sensor n(a4);
        CO_sensor c(a5);
        O3_sensor o(a6);
        cout<<"+-------------------------------------------------------+\n\n";

        cout<<"---------------------------------------------------------\n\n";
        cout << "  AQI of PM2.5: "<< p1.PM25_var(a1) << "\n";
        cout << "  AQI of PM10 : " << p2.PM10_var(a2) <<"\n";
        cout << "  AQI of SO2  : " << s.SO2_var(a3)  << "\n";;
        cout << "  AQI of NO2  : " << n.NO2_var(a4)  << "\n";;
        cout << "  AQI of CO   : " << c.CO_var(a5)   << "\n";;
        cout << "  AQI of O3   : " << o.O3_var(a6)   << "\n" ;
        cout<<"\n---------------------------------------------------------\n";

        multipollutant_sensor ms(p1, p2, s, n, c, o);
        ms.calculate_aqi();
        ms.result_AQI();

        Asthma_sensor as(a8, a7, a1, a2, a4, a5, a6, a3);
        double asRisk = as.asthma_risk();
        cout << "+-------------------------------------------------------+\n";
        cout << "\n  Asthma Risk Score:  "<< asRisk <<"\n";
        if (asRisk <= 30)//Relation between Air quality and asthma
            cout << "  Safe for Asthma!" << endl;
        else if (30 < asRisk && asRisk <= 50)
            cout << "  Cautions: Better to limit outdoors with Asthma. " << endl;
        else if (50 < asRisk && asRisk <= 70)
            cout << "  Warning: Better to stay indoors with Asthma " << endl;
        else
            cout << "  Emergency: Inhaler needed! " << endl;
            cout<<"\n=========================================================\n";


    } catch (const invalid_argument& e) {//error-handling-catch
        cout << "  Input Error: " << e.what() << endl;
    } catch (const runtime_error& e) {
        cout << "  Runtime Error: " << e.what() << endl;
    } catch (...) {
        cout << "  Unknown error occurred." << endl;
    }

    cout << endl;
      return 0;
    }
    //2410013-(finish code inside main)