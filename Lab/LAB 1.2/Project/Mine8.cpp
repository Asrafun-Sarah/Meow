#include <iostream>
#include <cmath>
#include <stdexcept>
using namespace std;

class Environment {
protected:
    string location;

public:
    Environment(string loc = "Unknown") {
        location = loc;
    }

    virtual void update(int climateFactor) = 0;
    virtual void display() = 0;

    virtual ~Environment() {}
};

class Water : public virtual Environment {
private:
    double pH;
    double dissolvedOxygen;
    double heavyMetals;

    double lastDO;
    double lastMetals;

    static int objectCount;   

public:
    Water() : Environment("River") {
        pH = 7.0;
        dissolvedOxygen = 8.0;
        heavyMetals = 1.5;
        lastDO = dissolvedOxygen;
        lastMetals = heavyMetals;
        objectCount++;
    }

    Water(const Water &w) : Environment(w) {
        pH = w.pH;
        dissolvedOxygen = w.dissolvedOxygen;
        heavyMetals = w.heavyMetals;
        lastDO = w.lastDO;
        lastMetals = w.lastMetals;
        objectCount++;
    }

    void update() {
        update(1); 
    }

    void update(int climateFactor) {
        lastDO = dissolvedOxygen;
        lastMetals = heavyMetals;

        pH -= climateFactor * 0.01;
        dissolvedOxygen -= climateFactor * 0.02;
    }

    Water operator+(const Water &w) {
        Water temp;
        temp.pH = (pH + w.pH) / 2;
        temp.dissolvedOxygen = (dissolvedOxygen + w.dissolvedOxygen) / 2;
        temp.heavyMetals = (heavyMetals + w.heavyMetals) / 2;
        return temp;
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
        cout << "\n⚠ Industrial Spill Occurred!\n";
        heavyMetals += 5;
        dissolvedOxygen -= 1;
        pH -= 0.5;
    }

    double calculateWQI() {
        double score = (100 - fabs(7 - pH) * 10)
                       + dissolvedOxygen * 5
                       - heavyMetals * 3;
        return score / 3;
    }

    void aquaticLifeSupport() {
        if (dissolvedOxygen > 5 && heavyMetals < 3)
            cout << "Aquatic Life: Safe\n";
        else
            cout << "⚠ Aquatic Life at Risk\n";
    }

    void riskAnalysis() {
        double wqi = calculateWQI();

        if (wqi > 70)
            cout << "Water Status: Good\n";
        else if (wqi > 40)
            cout << "Water Status: Moderate\n";
        else
            cout << "⚠ Water Status: Hazardous\n";

        if (dissolvedOxygen < lastDO && heavyMetals > lastMetals)
            cout << "⚠ Warning: Ecosystem degrading!\n";
    }

    void display() {
        cout << "Water pH: " << pH << endl;
        cout << "Dissolved Oxygen: " << dissolvedOxygen << endl;
        cout << "Heavy Metals: " << heavyMetals << endl;
        cout << "Water Quality Index: " << calculateWQI() << endl;

        aquaticLifeSupport();   // 🔹 Added
        riskAnalysis();
    }

    friend void checkDrinkable(Water w);

    static int getObjectCount() {
        return objectCount;
    }
};

int Water::objectCount = 0;

void checkDrinkable(Water w) {
    if (w.calculateWQI() > 70)
        cout << "Water is drinkable\n";
    else
        cout << "Not safe for drinking\n";
}

template <class T>
T average(T a, T b) {
    return (a + b) / 2;
}

int main() {
    try {
        int season, days, event;

        cout << "=====================================\n";
        cout << "     WATER QUALITY SIMULATION\n";
        cout << "=====================================\n";

        cout << "\nSelect Season:\n";
        cout << "1 → Summer\n2 → Monsoon\n3 → Winter\n";
        cin >> season;

        if (season < 1 || season > 3)
            throw invalid_argument("Invalid season!");

        cout << "Enter days: ";
        cin >> days;

        if (days <= 0)
            throw invalid_argument("Invalid days!");

        cout << "Industrial Spill? (1-Yes, 0-No): ";
        cin >> event;

        if (event != 0 && event != 1)
            throw invalid_argument("Invalid choice!");

        int climateFactor;
        if (season == 1) climateFactor = 5;
        else if (season == 2) climateFactor = -3;
        else climateFactor = 1;

        Water water;

        for (int i = 1; i <= days; i++) {
            cout << "\nDay " << i << ":\n";

            water.update(climateFactor);
            water.applyAirImpact(50 + i * 5);
            water.naturalRecovery();

            if (event == 1 && i == 2)
                water.industrialSpill();

            water.display();
        }

        checkDrinkable(water); 

        cout << "Total Water Objects: " << Water::getObjectCount() << endl;

        cout << "Sample Average (DO & Metals): "
             << average(8.0, 2.0) << endl;

        cout << "\nSimulation complete!\n";
    }
    catch (exception &e) {
        cout << "\nError: " << e.what() << endl;
    }

    return 0;
}