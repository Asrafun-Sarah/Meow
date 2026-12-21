#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;

class Environment {
protected:
    string location;
    static int totalObjects;

public:
    Environment(string loc = "Unknown") {
        location = loc;
        totalObjects++;
    }

    virtual void update(int climateFactor) = 0;
    virtual void display() = 0;

    static int getTotalObjects() {
        return totalObjects;
    }

    virtual ~Environment() {}
};

int Environment::totalObjects = 0;

class Water : public virtual Environment {
private:
    double pH;
    double dissolvedOxygen;
    double heavyMetals;
    double temperature;

    double prevWQI;
    double currentWQI;

    static int totalWaterObjects;

public:
    Water(string loc = "River",
          double ph = 7.0,
          double dox = 8.0,
          double hm = 1.5,
          double temp = 25)
        : Environment(loc) {

        pH = ph;
        dissolvedOxygen = dox;
        heavyMetals = hm;
        temperature = temp;

        prevWQI = 0;
        currentWQI = calculateWQI();

        totalWaterObjects++;
    }

    Water(const Water &w) : Environment(w.location) {
        pH = w.pH;
        dissolvedOxygen = w.dissolvedOxygen;
        heavyMetals = w.heavyMetals;
        temperature = w.temperature;
        prevWQI = w.prevWQI;
        currentWQI = w.currentWQI;
    }

    double calculateWQI() {
        double score =
            (100 - fabs(7 - pH) * 10) +
            (dissolvedOxygen * 5) -
            (heavyMetals * 4) -
            (temperature * 0.5);

        return score / 3;
    }
    void update(int climateFactor) override {
        prevWQI = currentWQI;
        pH -= climateFactor * 0.01;
        dissolvedOxygen -= climateFactor * 0.02;
        temperature += climateFactor * 0.3;
        currentWQI = calculateWQI();
    }

    void applyAirImpact(double AQI) {
        prevWQI = currentWQI;

        if (AQI > 100)
            pH -= 0.1;
        heavyMetals += AQI * 0.005;
        dissolvedOxygen -= AQI * 0.002;
        currentWQI = calculateWQI();
    }
    void naturalRecovery() {
        prevWQI = currentWQI;
        if (heavyMetals > 0.5)
            heavyMetals -= 0.05;
        if (dissolvedOxygen < 9)
            dissolvedOxygen += 0.1;
        if (pH < 7)
            pH += 0.02;
        currentWQI = calculateWQI();
    }

    void industrialSpill() {
        cout << "⚠ Industrial Spill Occurred!\n";
        prevWQI = currentWQI;
        heavyMetals += 5;
        dissolvedOxygen -= 1.5;
        pH -= 0.5;
        currentWQI = calculateWQI();
    }
    void rainfallEffect() {
        prevWQI = currentWQI;
        dissolvedOxygen += 0.3;
        heavyMetals -= 0.2;
        currentWQI = calculateWQI();
    }
    double predictNextDay() {
        return currentWQI + (currentWQI - prevWQI);
    }
    bool operator>(const Water &w) {
        return this->currentWQI > w.currentWQI;
    }
    friend void compareWater(const Water&, const Water&);
    void display() override {
        cout << "\n--- WATER STATUS ---\n";
        cout << "Location: " << location << endl;
        cout << "pH: " << pH << endl;
        cout << "Dissolved Oxygen: " << dissolvedOxygen << endl;
        cout << "Heavy Metals: " << heavyMetals << endl;
        cout << "Temperature: " << temperature << endl;
        cout << "WQI: " << currentWQI << endl;
    }

    void saveToFile() {
        ofstream file("water_data.txt", ios::app);
        file << location << " " << currentWQI << endl;
        file.close();
    }

    static int getTotalWaterObjects() {
        return totalWaterObjects;
    }

    ~Water() {
        cout << "Water object destroyed\n";
    }
};

int Water::totalWaterObjects = 0;

void compareWater(const Water &w1, const Water &w2) {
    if (w1.currentWQI > w2.currentWQI)
        cout << "Water 1 is cleaner\n";
    else
        cout << "Water 2 is cleaner\n";
}

int main() {
    try {
        int days, climateFactor, choice;

        cout << "Enter number of days: ";
        cin >> days;

        cout << "Enter climate factor (e.g. 5 or -3): ";
        cin >> climateFactor;

        Water river("Padma River");

        for (int i = 1; i <= days; i++) {
            cout << "\n===== Day " << i << " =====\n";

            river.update(climateFactor);

            cout << "Apply Air Impact AQI? (enter value or 0): ";
            double aqi;
            cin >> aqi;
            if (aqi > 0)
                river.applyAirImpact(aqi);

            cout << "1-Normal  2-Spill  3-Rain: ";
            cin >> choice;

            if (choice == 2)
                river.industrialSpill();
            else if (choice == 3)
                river.rainfallEffect();
            else
                river.naturalRecovery();

            river.display();
            river.saveToFile();
        }

        cout << "\nPredicted Next Day WQI: "
             << river.predictNextDay() << endl;

        cout << "\nTotal Water Objects: "
             << Water::getTotalWaterObjects() << endl;

        cout << "Total Environment Objects: "
             << Environment::getTotalObjects() << endl;
    }
    catch (...) {
        cout << "Error occurred!\n";
    }

    return 0;
}