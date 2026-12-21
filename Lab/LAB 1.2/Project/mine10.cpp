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

    virtual void update(double temp, double bod) = 0;
    virtual void display() = 0;

    virtual ~Environment() {}
};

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
        temperature = 25.0;
        BOD = 2.0;
        dissolvedOxygen = 8.0;
        heavyMetals = 1.0;

        lastDO = dissolvedOxygen;
        lastMetals = heavyMetals;
    }

    void update(double temp, double bod) {
        lastDO = dissolvedOxygen;
        lastMetals = heavyMetals;

        temperature = temp;
        BOD = bod;

        // DO decreases with temperature
        dissolvedOxygen = 14.6 - 0.4 * temperature;

        // BOD consumes oxygen
        dissolvedOxygen -= BOD * 0.5;

        // Pollution increases metals
        heavyMetals += BOD * 0.2;

        // pH slightly decreases
        pH -= BOD * 0.02;
    }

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

    void aquaticLife() {
        if (dissolvedOxygen > 5 && BOD < 5 && heavyMetals < 2)
            cout << "Aquatic Life: Sustainable\n";
        else
            cout << "⚠ Aquatic Life: Not Sustainable\n";
    }

    friend void checkDrinkable(Water w);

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

void checkDrinkable(Water w) {
    if (w.calculateWQI() <= 50 && w.BOD < 3 && w.heavyMetals < 1)
        cout << "✔ Safe for Drinking\n";
    else
        cout << "❌ Not Safe for Drinking\n";
}

int main() {
    try {
        int days;
        double temp, bod;

        cout << "=====================================\n";
        cout << "   SCIENTIFIC WATER QUALITY SYSTEM\n";
        cout << "=====================================\n";

        cout << "Enter number of days: ";
        cin >> days;

        if (days <= 0)
            throw invalid_argument("Invalid days!");

        cout << "Enter initial Temperature (°C): ";
        cin >> temp;

        cout << "Enter initial BOD (mg/L): ";
        cin >> bod;

        Water water;

        for (int i = 1; i <= days; i++) {
            cout << "\n========================\n";
            cout << "Day " << i << endl;
            cout << "========================\n";

            // gradual change simulation
            water.update(temp + i * 0.5, bod + i * 0.3);

            water.display();
        }

        cout << "\n--- Final Assessment ---\n";
        checkDrinkable(water);

        cout << "\nSimulation complete!\n";
    }
    catch (exception &e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}