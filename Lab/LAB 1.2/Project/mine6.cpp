#include <iostream>
#include <fstream>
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

public:
    Water() : Environment("River") {
        pH = 7.0;
        dissolvedOxygen = 8.0;
        heavyMetals = 1.5;
        lastDO = dissolvedOxygen;
        lastMetals = heavyMetals;
    }

    Water(const Water &w) : Environment(w) {
        pH = w.pH;
        dissolvedOxygen = w.dissolvedOxygen;
        heavyMetals = w.heavyMetals;
        lastDO = w.lastDO;
        lastMetals = w.lastMetals;
    }

    void update(int climateFactor) {
        lastDO = dissolvedOxygen;
        lastMetals = heavyMetals;

        pH -= climateFactor * 0.01;
        dissolvedOxygen -= climateFactor * 0.02;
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

    void saveToFile() {
        ofstream file("water.txt", ios::app);
        file << calculateWQI() << endl;
        file.close();
    }

    void display() {
        cout << "Water pH: " << pH << endl;
        cout << "Dissolved Oxygen: " << dissolvedOxygen << endl;
        cout << "Heavy Metals: " << heavyMetals << endl;
        cout << "Water Quality Index: " << calculateWQI() << endl;

        riskAnalysis();
    }
};

int main() {
    try {
        int season, days, event;

        cout << "=====================================\n";
        cout << "     WATER QUALITY SIMULATION\n";
        cout << "=====================================\n";

        cout << "\nSelect Season:\n";
        cout << "1 → Summer (High temperature, more pollution impact)\n";
        cout << "2 → Monsoon (Rain reduces pollution)\n";
        cout << "3 → Winter (Moderate conditions)\n";
        cout << "Enter your choice (1/2/3): ";
        cin >> season;

        if (season < 1 || season > 3)
            throw invalid_argument("Invalid season! Please enter 1, 2, or 3.");

        cout << "\nEnter number of days to simulate water condition:\n";
        cout << "(Example: Enter 5 to simulate 5 days of environmental changes)\n";
        cout << "Days: ";
        cin >> days;

        if (days <= 0)
            throw invalid_argument("Number of days must be positive!");

        cout << "\nDo you want to simulate an industrial pollution accident?\n";
        cout << "1 → Yes (Spill will occur on Day 2)\n";
        cout << "0 → No\n";
        cout << "Enter your choice: ";
        cin >> event;

        if (event != 0 && event != 1)
            throw invalid_argument("Invalid choice! Enter 0 or 1.");

        int climateFactor;
        if (season == 1) climateFactor = 5;
        else if (season == 2) climateFactor = -3;
        else climateFactor = 1;

        Water water;

        for (int i = 1; i <= days; i++) {
            cout << "\n========================\n";
            cout << "Day " << i << " Simulation\n";
            cout << "========================\n";

            water.update(climateFactor);
            water.applyAirImpact(50 + i * 5); 
            water.naturalRecovery();

            if (event == 1 && i == 2)
                water.industrialSpill();

            water.display();
        }

        water.saveToFile();

        cout << "\nSimulation complete! Data saved to water.txt\n";
    }
    catch (exception &e) {
        cout << "\nError: " << e.what() << endl;
    }

    return 0;
}