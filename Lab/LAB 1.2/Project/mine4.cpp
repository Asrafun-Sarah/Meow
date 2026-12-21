#include <iostream>
#include <cmath>
using namespace std;

class Water {
private:
    double pH = 7.0;
    double oxygen = 8.0;
    double metals = 1.5;
    double temperature = 25;

    double prevWQI = 0;
    double currentWQI;

public:
    Water() {
        currentWQI = calculateWQI();
    }

    double calculateWQI() {
        return (100 - fabs(7 - pH) * 10
                + oxygen * 5
                - metals * 4
                - temperature * 0.5) / 3;
    }

    void weatherStep() {
        int choice;
        cout << "\n🌤 Weather:\n";
        cout << "1 Hot  2 Rainy  3 Normal → ";
        cin >> choice;

        prevWQI = currentWQI;

        if (choice == 1) {
            cout << "Hot weather affecting water...\n";
            pH -= 0.05;
            oxygen -= 0.2;
            temperature += 2;
        }
        else if (choice == 2) {
            cout << "Rain improving water...\n";
            oxygen += 0.3;
            metals -= 0.2;
        }
    }

    void pollutionStep() {
        int level;
        cout << "\n🏭 Pollution Level:\n";
        cout << "1 Low  2 Medium  3 High → ";
        cin >> level;

        if (level == 1) {
            metals += 0.5;
        }
        else if (level == 2) {
            metals += 1.5;
            oxygen -= 0.2;
        }
        else if (level == 3) {
            metals += 3;
            oxygen -= 0.5;
            pH -= 0.1;
        }
    }

    void eventStep() {
        int choice;
        cout << "\n⚡ Event:\n";
        cout << "1 None  2 Spill  3 Rain → ";
        cin >> choice;

        if (choice == 2) {
            cout << "⚠ Industrial Spill!\n";
            metals += 5;
            oxygen -= 1.5;
            pH -= 0.5;
        }
        else if (choice == 3) {
            cout << "🌧 Rainfall event\n";
            oxygen += 0.5;
            metals -= 0.5;
        }
        else {
            cout << "No major event\n";
        }
    }

    void updateWQI() {
        currentWQI = calculateWQI();
    }

    void display(int day) {
        cout << "\n📊 Day " << day << " Result\n";
        cout << "------------------------\n";
        cout << "pH: " << pH << endl;
        cout << "Oxygen: " << oxygen << endl;
        cout << "Metals: " << metals << endl;
        cout << "Temperature: " << temperature << endl;
        cout << "WQI: " << currentWQI << endl;

        if (currentWQI > 80)
            cout << "Status: Clean Water\n";
        else if (currentWQI > 50)
            cout << "Status: Moderate\n";
        else
            cout << "Status: Polluted ⚠\n";
    }

    void predict() {
        double next = currentWQI + (currentWQI - prevWQI);
        cout << "\n🔮 Predicted Next Day WQI: " << next << endl;
    }
};

int main() {
    Water river;
    int days;

    cout << "🌊 Water Simulation System\n";
    cout << "Enter number of days: ";
    cin >> days;

    for (int i = 1; i <= days; i++) {
        cout << "\n========================\n";
        cout << "        DAY " << i << endl;
        cout << "========================\n";

        river.weatherStep();
        river.pollutionStep();
        river.eventStep();

        river.updateWQI();
        river.display(i);
    }

    river.predict();

    cout << "\nSimulation Finished\n";
    return 0;
}