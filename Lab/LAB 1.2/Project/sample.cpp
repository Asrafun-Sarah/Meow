#include <iostream>
#include <fstream>
#include <stdexcept>
using namespace std;

class Environment {
protected:
    string location;
    double history[100];   // Fixed size history
    int dayCount;
    static int totalObjects;

public:
    Environment(string loc = "") : location(loc), dayCount(0) {
        totalObjects++;
    }

    // Copy constructor
    Environment(const Environment& other) {
        location = other.location;
        dayCount = other.dayCount;
        for(int i = 0; i < dayCount; i++)
            history[i] = other.history[i];
        totalObjects++;
    }

    virtual void update(double climateFactor) = 0;
    virtual double getIndex() const = 0;
    virtual void display() const = 0;

    void storeHistory(double value) {
        if(dayCount < 100)
            history[dayCount++] = value;
    }

    double getLast() const {
        return history[dayCount - 1];
    }

    double getPrevious() const {
        if(dayCount < 2) return history[dayCount - 1];
        return history[dayCount - 2];
    }

    static int getTotalObjects() {
        return totalObjects;
    }

    virtual ~Environment() {
        totalObjects--;
    }
};

int Environment::totalObjects = 0;

class Air : public virtual Environment {
private:
    double aqi;
    double growthRate;

public:
    Air(string loc = "", double initial = 50)
        : Environment(loc), aqi(initial), growthRate(1.05) {}

    // Operator overloading
    Air operator+(const Air& other) {
        Air temp(location, (aqi + other.aqi) / 2);
        return temp;
    }

    void update(double climateFactor) override {
        aqi = aqi * growthRate + climateFactor;
        storeHistory(aqi);
    }

    // Function overloading
    void setGrowthRate(double g) {
        growthRate = g;
    }

    void setGrowthRate(double g, bool percent) {
        if(percent)
            growthRate = 1 + g/100;
    }

    double getIndex() const override {
        return aqi;
    }

    void display() const override {
        cout << "Air AQI: " << aqi << endl;
    }

    friend void generateReport(const Air&);
};


class Water : public virtual Environment {
private:
    double pollution;

public:
    Water(string loc = "", double initial = 30)
        : Environment(loc), pollution(initial) {}

    void update(double climateFactor) override {
        pollution += climateFactor * 0.8;
        storeHistory(pollution);
    }

    void affectFromAir(double airIndex) {
        pollution += airIndex * 0.02;
    }

    double getIndex() const override {
        return pollution;
    }

    void display() const override {
        cout << "Water Pollution: " << pollution << endl;
    }
};

class Soil : public virtual Environment {
private:
    double toxicity;

public:
    Soil(string loc = "", double initial = 20)
        : Environment(loc), toxicity(initial) {}

    void update(double climateFactor) override {
        toxicity += climateFactor * 0.5;
        storeHistory(toxicity);
    }

    void affectFromAir(double airIndex) {
        toxicity += airIndex * 0.01;
    }

    double getIndex() const override {
        return toxicity;
    }

    void display() const override {
        cout << "Soil Toxicity: " << toxicity << endl;
    }
};




/*class CombinedEnvironment : public Air, public Water, public Soil {
public:
    CombinedEnvironment(string loc)
        : Environment(loc), Air(loc), Water(loc), Soil(loc) {}

    void showCombinedStatus() {
        cout << "\n--- Combined Status ---\n";
        Air::display();
        Water::display();
        Soil::display();
    }
};*/


/* ===================================================
   CLIMATE MODEL
=================================================== */

enum Season { SUMMER, MONSOON, WINTER };

class ClimateModel {
private:
    Season currentSeason;

public:
    ClimateModel(Season s = SUMMER) : currentSeason(s) {}

    double getClimateFactor() {
        switch(currentSeason) {
            case SUMMER: return 5.0;
            case MONSOON: return -3.0;
            case WINTER: return 1.0;
        }
        return 0;
    }
};


/* ===================================================
   POLLUTION PROPAGATION
=================================================== */

class PollutionPropagationModel {
public:
    static void propagate(Air& air, Water& water, Soil& soil) {
        double airIndex = air.getIndex();
        water.affectFromAir(airIndex);
        soil.affectFromAir(airIndex);
    }
};


/* ===================================================
   PREDICTION ENGINE (NO VECTOR)
=================================================== */

class PredictionEngine {
public:
    static double predictNext(Environment& env) {
        double current = env.getLast();
        double previous = env.getPrevious();
        return current + (current - previous);
    }
};


/* ===================================================
   TEMPLATE LOGGER
=================================================== */

template <typename T>
class DataLogger {
public:
    void log(const T& value, string filename) {
        ofstream out(filename, ios::app);
        if(!out)
            throw runtime_error("File open failed!");
        out << value << endl;
        out.close();
    }
};


/* ===================================================
   FRIEND FUNCTION
=================================================== */

void generateReport(const Air& a) {
    cout << "\n[Friend Report] AQI: "
         << a.getIndex() << endl;
}


/* ===================================================
   MAIN
=================================================== */

int main() {

    try {

        int seasonChoice, days;
        cout << "Select Season (1-Summer, 2-Monsoon, 3-Winter): ";
        cin >> seasonChoice;

        Season s;
        if(seasonChoice == 1) s = SUMMER;
        else if(seasonChoice == 2) s = MONSOON;
        else if(seasonChoice == 3) s = WINTER;
        else throw invalid_argument("Invalid season!");

        Air air("CityZone");
        Water water("CityZone");
        Soil soil("CityZone");
        ClimateModel climate(s);

        cout << "Enter simulation days: ";
        cin >> days;

        if(days <= 0)
            throw invalid_argument("Days must be positive!");

        Environment* env;

        for(int i=0;i<days;i++) {

            double factor = climate.getClimateFactor();

            env = &air;
            env->update(factor);

            env = &water;
            env->update(factor);

            env = &soil;
            env->update(factor);

            PollutionPropagationModel::propagate(air, water, soil);

            cout << "\nDay " << i+1 << ":\n";
            air.display();
            water.display();
            soil.display();
        }

        cout << "\nPrediction for Air Tomorrow: "
             << PredictionEngine::predictNext(air) << endl;

        generateReport(air);

        DataLogger<double> logger;
        logger.log(air.getIndex(), "air.txt");

        cout << "\nTotal Objects: "
             << Environment::getTotalObjects() << endl;
    }
    catch(exception& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
