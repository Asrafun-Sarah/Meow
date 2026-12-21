#include <iostream>
#include <cmath>
#include <stdexcept>
#include <algorithm>
using namespace std;

/* ===================== TEMPLATE FUNCTION ===================== */
template<class T>
double sub_index(double Ilo, double IHi, double Blo, double BHi, T Cp) {
    T Ip = ((IHi - Ilo) / (BHi - Blo)) * (double(Cp) - Blo) + Ilo;
    return Ip;
}

/* ===================== SENSOR BASE ===================== */
class sensor {
public:
    virtual double get_aqi() = 0;
    virtual ~sensor() {};
};

/* ===================== AIR CLASSES ===================== */
class physicalSensor : virtual public sensor {};
class chemicalSensor : virtual public sensor {};

/* ---- Individual Sensors (UNCHANGED) ---- */
class PM25_sensor : public physicalSensor {
private:
    double concp2;
public:
    PM25_sensor(double con) : concp2(con) {}
    PM25_sensor(const PM25_sensor& other) : concp2(other.concp2) {}

    double PM25_var(double con1) {
        if (con1 < 0) return 0;
        else if (con1 <= 15.4) return sub_index(0,50,0,15.4,con1);
        else if (con1 <= 40.4) return sub_index(51,100,15.5,40.4,con1);
        else if (con1 <= 65.4) return sub_index(101,150,40.5,65.4,con1);
        else if (con1 <= 150.4) return sub_index(151,200,65.5,150.4,con1);
        else if (con1 <= 250.4) return sub_index(201,300,150.5,250.4,con1);
        else if (con1 <= 350.4) return sub_index(301,400,250.5,350.4,con1);
        else return sub_index(401,500,350.5,500.4,con1);
    }
    double get_aqi() override final { return PM25_var(concp2); }
    double get_conc() const { return concp2; }
};

class PM10_sensor : public physicalSensor {
private:
    double concp10;
public:
    PM10_sensor(double conl) : concp10(conl) {}
    PM10_sensor(const PM10_sensor& other) : concp10(other.concp10) {}

    double PM10_var(double con2) {
        if (con2 < 0) return 0;
        else if (con2 <= 54) return sub_index(0,50,0,54,con2);
        else if (con2 <= 154) return sub_index(51,100,55,154,con2);
        else if (con2 <= 254) return sub_index(101,150,155,254,con2);
        else if (con2 <= 354) return sub_index(151,200,255,354,con2);
        else if (con2 <= 424) return sub_index(201,300,355,424,con2);
        else if (con2 <= 504) return sub_index(301,400,425,504,con2);
        else return sub_index(401,500,505,604,con2);
    }
    double get_aqi() override final { return PM10_var(concp10); }
    double get_conc() const { return concp10; }
};

class NO2_sensor : public chemicalSensor {
private:
    int conno2;
public:
    NO2_sensor(int conno) : conno2(conno) {}
    double get_aqi() override final {
        if (conno2 <= 53) return sub_index(0,50,0,53,conno2);
        else if (conno2 <= 100) return sub_index(51,100,54,100,conno2);
        else return sub_index(101,150,101,360,conno2);
    }
    int get_conc() const { return conno2; }
};

class SO2_sensor : public chemicalSensor {
private:
    int conso2;
public:
    SO2_sensor(int conso) : conso2(conso) {}
    double get_aqi() override final {
        if (conso2 <= 35) return sub_index(0,50,0,35,conso2);
        else if (conso2 <= 75) return sub_index(51,100,36,75,conso2);
        else return sub_index(101,150,76,185,conso2);
    }
    int get_conc() const { return conso2; }
};

class CO_sensor : public chemicalSensor {
private:
    double concco;
public:
    CO_sensor(double conco) : concco(conco) {}
    double get_aqi() override final {
        if (concco <= 4.4) return sub_index(0,50,0,4.4,concco);
        else if (concco <= 9.4) return sub_index(51,100,4.5,9.4,concco);
        else return sub_index(101,150,9.5,12.4,concco);
    }
    double get_conc() const { return concco; }
};

class O3_sensor : public chemicalSensor {
private:
    int cono3;
public:
    O3_sensor(int cono) : cono3(cono) {}
    double get_aqi() override final {
        if (cono3 <= 54) return sub_index(0,50,0,54,cono3);
        else if (cono3 <= 70) return sub_index(51,100,55,70,cono3);
        else return sub_index(101,150,71,85,cono3);
    }
    int get_conc() const { return cono3; }
};

/* ---- MULTI POLLUTANT ---- */
class multipollutant_sensor : public physicalSensor, public chemicalSensor {
private:
    PM25_sensor m1; PM10_sensor m2; SO2_sensor m3; NO2_sensor m4; CO_sensor m5; O3_sensor m6;
    double AQI;
public:
    multipollutant_sensor(PM25_sensor p1, PM10_sensor p2, SO2_sensor s3, NO2_sensor n4, CO_sensor c5, O3_sensor o6)
        : m1(p1), m2(p2), m3(s3), m4(n4), m5(c5), m6(o6), AQI(0) {}

    void calculate_aqi() {
        AQI = max({m1.get_aqi(), m2.get_aqi(), m3.get_aqi(),
                   m4.get_aqi(), m5.get_aqi(), m6.get_aqi()});
    }

    void result_AQI() {
        cout << "Overall AQI:" << AQI << endl;
    }

    double get_aqi() override final { return AQI; }
};

/* ===================== WATER ===================== */
class Environment {
protected:
    string location;
public:
    Environment(string loc = "Unknown") { location = loc; }
    virtual void update(int) = 0;
    virtual void display() = 0;
    virtual ~Environment() {}
};

class Water : public virtual Environment {
private:
    double pH, dissolvedOxygen, heavyMetals;
    double lastDO, lastMetals;
public:
    Water() : Environment("River") {
        pH=7; dissolvedOxygen=8; heavyMetals=1.5;
        lastDO=dissolvedOxygen; lastMetals=heavyMetals;
    }

    void update(int climateFactor) {
        lastDO = dissolvedOxygen;
        lastMetals = heavyMetals;
        pH -= climateFactor*0.01;
        dissolvedOxygen -= climateFactor*0.02;
    }

    void applyAirImpact(double AQI) {
        heavyMetals += AQI*0.005;
    }

    void naturalRecovery() {
        if (heavyMetals>0.5) heavyMetals-=0.05;
    }

    double calculateWQI() {
        return (100 - fabs(7-pH)*10 + dissolvedOxygen*5 - heavyMetals*3)/3;
    }

    void display() {
        cout<<"Water Quality Index:"<<calculateWQI()<<endl;
    }
};

/* ===================== MAIN ===================== */
int main() {

    // AIR PART
    double a1,a2,a5,a7,a8; int a3,a4,a6;

    cout<<"Enter PM2.5:"; cin>>a1;
    cout<<"Enter PM10:"; cin>>a2;
    cout<<"Enter SO2:"; cin>>a3;
    cout<<"Enter NO2:"; cin>>a4;
    cout<<"Enter CO:"; cin>>a5;
    cout<<"Enter O3:"; cin>>a6;

    PM25_sensor p1(a1); PM10_sensor p2(a2);
    SO2_sensor s(a3); NO2_sensor n(a4);
    CO_sensor c(a5); O3_sensor o(a6);

    multipollutant_sensor ms(p1,p2,s,n,c,o);
    ms.calculate_aqi();
    ms.result_AQI();

    double AQI = ms.get_aqi();

    // WATER PART
    Water water;

    for(int i=1;i<=3;i++){
        water.update(2);
        water.applyAirImpact(AQI); // 🔥 connection
        water.naturalRecovery();
        water.display();
    }

    return 0;
}