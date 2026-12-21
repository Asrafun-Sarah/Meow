#include <iostream>
#include <cmath>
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

class Water : public Environment {
private:
    double pH;
    double oxygen;
    double metals;
    double temperature;

    double prevWQI;
    double currentWQI;

public:
    Water(string loc = "River")
        : Environment(loc) {

        pH = 7.0;
        oxygen = 8.0;
        metals = 1.5;
        temperature = 25;

        prevWQI = 0;
        currentWQI = calculateWQI();
    }

    double calculateWQI() {
        return (100 - fabs(7 - pH) * 10
                + oxygen * 5
                - metals * 4
                - temperature * 0.5) / 3;
    }

    void update(int climateFactor) {
        prevWQI = currentWQI;

        pH -= climateFactor * 0.01;
        oxygen -= climateFactor * 0.02;
        temperature += climateFactor * 0.3;

        currentWQI = calculateWQI();
    }

    void applyAirImpact(double AQI) {
        prevWQI = currentWQI;

        if (AQI > 100)
            pH -= 0.1;

        metals += AQI * 0.005;
        oxygen -= AQI * 0.002;

        currentWQI = calculateWQI();
    }

    void naturalRecovery() {
        prevWQI = currentWQI;

        if (metals > 0.5)
            metals -= 0.05;

        if (oxygen < 9)
            oxygen += 0.1;

        currentWQI = calculateWQI();
    }

    void industrialSpill() {
        cout << "⚠ Spill occurred!\n";

        prevWQI = currentWQI;

        metals += 5;
        oxygen -= 1.5;
        pH -= 0.5;

        currentWQI = calculateWQI();
    }

    void rainfall() {
        prevWQI = currentWQI;

        oxygen += 0.3;
        metals -= 0.2;

        currentWQI = calculateWQI();
    }

    double predictNext() {
        return currentWQI + (currentWQI - prevWQI);
    }

    void display() {
        cout << "\nWater Status\n";
        cout << "pH: " << pH << endl;
        cout << "Oxygen: " << oxygen << endl;
        cout << "Metals: " << metals << endl;
        cout << "Temperature: " << temperature << endl;
        cout << "WQI: " << currentWQI << endl;
    }
};

int main() {
    int days, climate, choice;
    double aqi;

    cout << "Days: ";
    cin >> days;

    cout << "Climate factor: ";
    cin >> climate;

    Water river;

    for (int i = 1; i <= days; i++) {
        cout << "\nDay " << i << endl;

        river.update(climate);

        cout << "AQI (0 if none): ";
        cin >> aqi;

        if (aqi > 0)
            river.applyAirImpact(aqi);

        cout << "1 Normal  2 Spill  3 Rain: ";
        cin >> choice;

        if (choice == 2)
            river.industrialSpill();
        else if (choice == 3)
            river.rainfall();
        else
            river.naturalRecovery();

        river.display();
    }

    cout << "\nPredicted next WQI: "
         << river.predictNext() << endl;

    return 0;
}