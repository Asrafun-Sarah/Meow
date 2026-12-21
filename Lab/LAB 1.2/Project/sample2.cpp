#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;

/* =====================================================
   ABSTRACT BASE CLASS
===================================================== */
class Environment {
protected:
    string location;
    static int totalObjects;

public:
    Environment(string loc = "Unknown") {
        location = loc;
        totalObjects++;
    }

    Environment(const Environment &obj) {
        location = obj.location;
    }

    virtual void update(int climateFactor) = 0;
    virtual void display() = 0;

    static int getTotalObjects() {
        return totalObjects;
    }

    virtual ~Environment() {}
};

int Environment::totalObjects = 0;

/* =====================================================
   AIR CLASS
===================================================== */
class Air : public virtual Environment {
private:
    double AQI;
    double previousAQI;

public:
    Air(double aqi = 50) : Environment("City") {
        AQI = aqi;
        previousAQI = aqi;
    }

    void update(int climateFactor) {
        previousAQI = AQI;
        AQI = AQI * 1.05 + climateFactor;
    }

    double getAQI() const { return AQI; }
    double getPreviousAQI() const { return previousAQI; }

    void display() {
        cout << "Air AQI: " << AQI << endl;
    }

    Air operator+(const Air &other) {
        return Air(AQI + other.AQI);
    }
};

/* =====================================================
   WATER CLASS
===================================================== */
class Water : public virtual Environment {
private:
    double pH;
    double dissolvedOxygen;
    double heavyMetals;

public:
    Water() : Environment("River") {
        pH = 7.0;
        dissolvedOxygen = 8.0;
        heavyMetals = 1.5;
    }

    void applyAirImpact(double AQI) {
        if (AQI > 100)
            pH -= 0.1;

        heavyMetals += AQI * 0.005;
    }

    void naturalRecovery() {
        if (heavyMetals > 0.5)
            heavyMetals -= 0.05;

        if (dissolvedOxygen < 9)
            dissolvedOxygen += 0.1;
    }

    void industrialSpill() {
        cout << "⚠ Industrial Spill Occurred!\n";
        heavyMetals += 5;
        dissolvedOxygen -= 1;
        pH -= 0.5;
    }

    void update(int climateFactor) {
        pH -= climateFactor * 0.01;
        dissolvedOxygen -= climateFactor * 0.02;
    }

    double calculateWQI() {
        double score = (100 - fabs(7 - pH) * 10)
                       + dissolvedOxygen * 5
                       - heavyMetals * 3;
        return score / 3;
    }

    void display() {
        cout << "Water pH: " << pH << endl;
        cout << "Dissolved Oxygen: " << dissolvedOxygen << endl;
        cout << "Heavy Metals: " << heavyMetals << endl;
        cout << "Water Quality Index: " << calculateWQI() << endl;
    }
};

/* =====================================================
   SOIL CLASS
===================================================== */
class Soil : public virtual Environment {
private:
    double fertility;
    double toxicity;

public:
    Soil() : Environment("Field") {
        fertility = 70;
        toxicity = 10;
    }

    void applyAirImpact(double AQI) {
        toxicity += AQI * 0.01;
    }

    void update(int climateFactor) {
        fertility -= climateFactor * 0.5;
    }

    void display() {
        cout << "Soil Fertility: " << fertility << endl;
        cout << "Soil Toxicity: " << toxicity << endl;
    }
};

/* =====================================================
   DIAMOND STRUCTURE
===================================================== */
class CombinedEnvironment : public Air, public Water, public Soil {
public:
    CombinedEnvironment() : Environment("Combined") {}
};

/* =====================================================
   CLIMATE MODEL
===================================================== */
class ClimateModel {
public:
    static int getClimateFactor(int season) {
        if (season == 1) return 5;      // Summer
        if (season == 2) return -3;     // Monsoon
        if (season == 3) return 1;      // Winter
        throw invalid_argument("Invalid season!");
    }
};

/* =====================================================
   INTERACTION ENGINE
===================================================== */
class InteractionEngine {
public:
    static void propagate(Air &air, Water &water, Soil &soil) {
        water.applyAirImpact(air.getAQI());
        soil.applyAirImpact(air.getAQI());
    }
};

/* =====================================================
   ANALYTICS ENGINE
===================================================== */
class AnalyticsEngine {
public:
    static double stabilityIndex(Air &air, Water &water) {
        double score = 100 - (air.getAQI() * 0.3)
                       - (100 - water.calculateWQI()) * 0.4;
        return score;
    }

    static void riskAssessment(double stability) {
        if (stability > 70)
            cout << "System Stable\n";
        else if (stability > 40)
            cout << "System Fragile\n";
        else
            cout << "⚠ Collapse Risk High!\n";
    }
};

/* =====================================================
   PREDICTION ENGINE
===================================================== */
class PredictionEngine {
public:
    static double predict(double current, double previous) {
        return current + (current - previous);
    }
};

/* =====================================================
   TEMPLATE LOGGER
===================================================== */
template <class T>
class DataLogger {
public:
    void save(string filename, T value) {
        ofstream file(filename.c_str(), ios::app);
        file << value << endl;
        file.close();
    }
};

/* =====================================================
   FRIEND FUNCTION
===================================================== */
void generateReport(Air &a) {
    cout << "\n[Final Report] AQI: " << a.getAQI() << endl;
}

/* =====================================================
   MAIN
===================================================== */
int main() {
    try {
        int season, days, eventChoice;

        cout << "Select Season (1-Summer, 2-Monsoon, 3-Winter): ";
        cin >> season;

        cout << "Enter simulation days: ";
        cin >> days;

        if (days <= 0)
            throw invalid_argument("Days must be positive!");

        int climateFactor = ClimateModel::getClimateFactor(season);

        Air air;
        Water water;
        Soil soil;

        double previousAQI = air.getAQI();

        cout << "Trigger Industrial Spill? (1-Yes, 0-No): ";
        cin >> eventChoice;

        for (int i = 1; i <= days; i++) {
            cout << "\n===== Day " << i << " =====\n";

            air.update(climateFactor);
            water.update(climateFactor);
            soil.update(climateFactor);

            InteractionEngine::propagate(air, water, soil);
            water.naturalRecovery();

            if (eventChoice == 1 && i == 2)
                water.industrialSpill();

            air.display();
            water.display();
            soil.display();
        }

        double predicted =
            PredictionEngine::predict(air.getAQI(), previousAQI);

        cout << "\nPredicted AQI Tomorrow: "
             << predicted << endl;

        double stability =
            AnalyticsEngine::stabilityIndex(air, water);

        cout << "Stability Index: " << stability << endl;
        AnalyticsEngine::riskAssessment(stability);

        generateReport(air);

        DataLogger<double> logger;
        logger.save("air.txt", air.getAQI());

        cout << "\nTotal Environment Objects: "
             << Environment::getTotalObjects() << endl;
    }
    catch (exception &e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
