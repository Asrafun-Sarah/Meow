#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;

/* ==========================================
   ABSTRACT BASE CLASS (FROM TEAM)
========================================== */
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

/* ==========================================
   WATER CLASS (YOUR MAIN WORK)
========================================== */
class Water : public virtual Environment {
private:
    double pH;
    double dissolvedOxygen;
    double heavyMetals;

    double lastDO;
    double lastMetals;

public:
    // Constructor
    Water() : Environment("River") {
        pH = 7.0;
        dissolvedOxygen = 8.0;
        heavyMetals = 1.5;
        lastDO = dissolvedOxygen;
        lastMetals = heavyMetals;
    }

    // Copy Constructor
    Water(const Water &w) : Environment(w) {
        pH = w.pH;
        dissolvedOxygen = w.dissolvedOxygen;
        heavyMetals = w.heavyMetals;
        lastDO = w.lastDO;
        lastMetals = w.lastMetals;
    }

    /* ===============================
       CLIMATE IMPACT
    =============================== */
    void update(int climateFactor) {
        lastDO = dissolvedOxygen;
        lastMetals = heavyMetals;

        pH -= climateFactor * 0.01;
        dissolvedOxygen -= climateFactor * 0.02;
    }

    /* ===============================
       AIR IMPACT (TEAM INTERACTION)
    =============================== */
    void applyAirImpact(double AQI) {
        if (AQI > 100)
            pH -= 0.1;

        heavyMetals += AQI * 0.005;
    }

    /* ===============================
       NATURAL RECOVERY MODEL
    =============================== */
    void naturalRecovery() {
        if (heavyMetals > 0.5)
            heavyMetals -= 0.05;

        if (dissolvedOxygen < 9)
            dissolvedOxygen += 0.1;
    }

    /* ===============================
       SHOCK EVENT
    =============================== */
    void industrialSpill() {
        cout << "⚠ Industrial Spill Occurred!\n";
        heavyMetals += 5;
        dissolvedOxygen -= 1;
        pH -= 0.5;
    }

    /* ===============================
       WATER QUALITY INDEX
    =============================== */
    double calculateWQI() {
        double score = (100 - fabs(7 - pH) * 10)
                       + dissolvedOxygen * 5
                       - heavyMetals * 3;
        return score / 3;
    }

    /* ===============================
       RISK ANALYSIS
    =============================== */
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

    /* ===============================
       FILE LOGGING
    =============================== */
    void saveToFile() {
        ofstream file("water.txt", ios::app);
        file << calculateWQI() << endl;
        file.close();
    }

    /* ===============================
       DISPLAY
    =============================== */
    void display() {
        cout << "Water pH: " << pH << endl;
        cout << "Dissolved Oxygen: " << dissolvedOxygen << endl;
        cout << "Heavy Metals: " << heavyMetals << endl;
        cout << "Water Quality Index: " << calculateWQI() << endl;

        riskAnalysis();
    }
};

/* ==========================================
   TEST MAIN (FOR YOUR PART ONLY)
========================================== */
int main() {
    try {
        int season, days, event;

        cout << "Enter Season (1-Summer, 2-Monsoon, 3-Winter): ";
        cin >> season;

        cout << "Enter Days: ";
        cin >> days;

        if (days <= 0)
            throw invalid_argument("Invalid days!");

        int climateFactor;
        if (season == 1) climateFactor = 5;
        else if (season == 2) climateFactor = -3;
        else if (season == 3) climateFactor = 1;
        else throw invalid_argument("Invalid season!");

        Water water;

        cout << "Trigger Industrial Spill? (1-Yes, 0-No): ";
        cin >> event;

        for (int i = 1; i <= days; i++) {
            cout << "\nDay " << i << ":\n";

            water.update(climateFactor);
            water.applyAirImpact(50 + i * 5); // simulated AQI
            water.naturalRecovery();

            if (event == 1 && i == 2)
                water.industrialSpill();

            water.display();
        }

        water.saveToFile();
    }
    catch (exception &e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}