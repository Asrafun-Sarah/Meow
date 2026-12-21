#include <iostream>
#include <cmath>
#include <stdexcept>
using namespace std;

/* ================================
   ABSTRACT BASE CLASS
================================ */
class Environment {
protected:
    string location;

public:
    Environment(string loc = "Unknown") {
        location = loc;
    }

    virtual void update(double temp, double ph, double doVal,
                        double bod, double metals) = 0;
    virtual void display() = 0;

    virtual ~Environment() {}
};

/* ================================
   WATER CLASS
================================ */
class Water : public virtual Environment {
private:
    double pH;
    double dissolvedOxygen;
    double BOD;
    double heavyMetals;
    double temperature;

    double lastDO;
    double lastMetals;

public:
    // Constructor
    Water() : Environment("River") {
        pH = 7.0;
        dissolvedOxygen = 8.0;
        BOD = 2.0;
        heavyMetals = 1.0;
        temperature = 25.0;

        lastDO = dissolvedOxygen;
        lastMetals = heavyMetals;
    }

    /* ============================
       UPDATE (REAL INPUT BASED)
    ============================ */
    void update(double temp, double ph, double doVal,
                double bod, double metals) {

        lastDO = dissolvedOxygen;
        lastMetals = heavyMetals;

        temperature = temp;
        pH = ph;
        dissolvedOxygen = doVal;
        BOD = bod;
        heavyMetals = metals;
    }

    /* ============================
       WQI (STANDARD BASED)
    ============================ */
    double calculateWQI() {
        double QpH = (fabs(pH - 7) / 1.5) * 100;
        double QDO = (dissolvedOxygen / 14.6) * 100;
        double QBOD = (BOD / 3.0) * 100;
        double QHM = (heavyMetals / 1.0) * 100;

        double WQI = (QpH * 0.2) +
                     (QDO * 0.3) +
                     (QBOD * 0.25) +
                     (QHM * 0.25);

        return WQI;
    }

    /* ============================
       AQUATIC LIFE CHECK
    ============================ */
    void aquaticLife() {
        if (dissolvedOxygen > 5 && BOD < 5 && heavyMetals < 2)
            cout << "Aquatic Life: Sustainable\n";
        else
            cout << "⚠ Aquatic Life: Not Sustainable\n";
    }

    /* ============================
       FRIEND FUNCTION
    ============================ */
    friend void checkDrinkable(Water w);

    /* ============================
       WATER STATUS
    ============================ */
    void waterStatus() {
        double wqi = calculateWQI();

        if (wqi <= 25)
            cout << "Water Status: Excellent\n";
        else if (wqi <= 50)
            cout << "Water Status: Good\n";
        else if (wqi <= 75)
            cout << "Water Status: Poor\n";
        else if (wqi <= 100)
            cout << "Water Status: Very Poor\n";
        else
            cout << "⚠ Water Status: Unsuitable\n";

        if (dissolvedOxygen < lastDO && heavyMetals > lastMetals)
            cout << "⚠ Warning: Ecosystem degrading!\n";
    }

    /* ============================
       DISPLAY
    ============================ */
    void display() {
        cout << "\n--- Water Parameters ---\n";
        cout << "Temperature: " << temperature << " °C\n";
        cout << "pH: " << pH << endl;
        cout << "Dissolved Oxygen: " << dissolvedOxygen << " mg/L\n";
        cout << "BOD: " << BOD << " mg/L\n";
        cout << "Heavy Metals: " << heavyMetals << endl;

        cout << "Water Quality Index: " << calculateWQI() << endl;

        aquaticLife();
        waterStatus();
    }
};

/* ================================
   FRIEND FUNCTION
================================ */
void checkDrinkable(Water w) {
    if (w.calculateWQI() <= 50 && w.BOD < 3 && w.heavyMetals < 1)
        cout << "✔ Safe for Drinking\n";
    else
        cout << "❌ Not Safe for Drinking\n";
}

/* ================================
   MAIN FUNCTION
================================ */
int main() {
    try {
        int days;

        cout << "=====================================\n";
        cout << " REALISTIC WATER QUALITY MONITORING\n";
        cout << "=====================================\n";

        cout << "Enter number of days: ";
        cin >> days;

        if (days <= 0)
            throw invalid_argument("Invalid number of days!");

        // Arrays to store inputs
        double temp[100], ph[100], doVal[100], bod[100], metals[100];

        // Input phase
        for (int i = 0; i < days; i++) {
            cout << "\nEnter data for Day " << i + 1 << endl;

            cout << "Temperature (°C): ";
            cin >> temp[i];

            cout << "pH: ";
            cin >> ph[i];

            cout << "Dissolved Oxygen (mg/L): ";
            cin >> doVal[i];

            cout << "BOD (mg/L): ";
            cin >> bod[i];

            cout << "Heavy Metals: ";
            cin >> metals[i];
        }

        Water water;

        cout << "\n\n========= FINAL ANALYSIS =========\n";

        // Processing phase
        for (int i = 0; i < days; i++) {
            cout << "\n----------------------------\n";
            cout << "Day " << i + 1 << " Result\n";
            cout << "----------------------------\n";

            water.update(temp[i], ph[i], doVal[i], bod[i], metals[i]);
            water.display();
        }

        cout << "\n--- Final Assessment ---\n";
        checkDrinkable(water);

        cout << "\nAnalysis complete!\n";
    }
    catch (exception &e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}