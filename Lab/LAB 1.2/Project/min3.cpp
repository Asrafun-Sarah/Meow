#include <iostream>
#include <cmath>
using namespace std;

class Environment {
protected:
    string location;

public:
    Environment(string loc = "River") {
        location = loc;
    }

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

    /* ---------- WQI ---------- */
    double calculateWQI() {
        return (100 - fabs(7 - pH) * 10
                + oxygen * 5
                - metals * 4
                - temperature * 0.5) / 3;
    }

    /* ---------- WEATHER ---------- */
    void setWeather(int choice) {
        prevWQI = currentWQI;

        if (choice == 1) { // Hot
            cout << "Hot weather applied\n";
            pH -= 0.05;
            oxygen -= 0.2;
            temperature += 2;
        }
        else if (choice == 2) { // Rainy
            cout << "Rainy weather applied\n";
            oxygen += 0.3;
            metals -= 0.2;
        }
        else {
            cout << "Normal weather\n";
        }

        currentWQI = calculateWQI();
    }

    /* ---------- POLLUTION ---------- */
    void addPollution(int level) {
        prevWQI = currentWQI;

        if (level == 1) {
            cout << "Low pollution\n";
            metals += 0.5;
        }
        else if (level == 2) {
            cout << "Medium pollution\n";
            metals += 1.5;
            oxygen -= 0.2;
        }
        else if (level == 3) {
            cout << "High pollution\n";
            metals += 3;
            oxygen -= 0.5;
            pH -= 0.1;
        }

        currentWQI = calculateWQI();
    }

    /* ---------- EVENTS ---------- */
    void eventAction(int choice) {
        prevWQI = currentWQI;

        if (choice == 2) {
            cout << "⚠ Industrial Spill!\n";
            metals += 5;
            oxygen -= 1.5;
            pH -= 0.5;
        }
        else if (choice == 3) {
            cout << "Rainfall event\n";
            oxygen += 0.5;
            metals -= 0.5;
        }
        else {
            cout << "No event\n";
        }

        currentWQI = calculateWQI();
    }

    /* ---------- NEXT DAY ---------- */
    void nextDay() {
        prevWQI = currentWQI;
        cout << "\nMoving to next day...\n";
    }

    /* ---------- PREDICTION ---------- */
    void predict() {
        double next = currentWQI + (currentWQI - prevWQI);
        cout << "Predicted next WQI: " << next << endl;
    }

    /* ---------- DISPLAY ---------- */
    void display() {
        cout << "\n--- WATER STATUS ---\n";
        cout << "pH: " << pH << endl;
        cout << "Oxygen: " << oxygen << endl;
        cout << "Metals: " << metals << endl;
        cout << "Temperature: " << temperature << endl;
        cout << "WQI: " << currentWQI << endl;
    }
};

int main() {
    Water river;
    int choice;

    while (true) {
        cout << "\n===== WATER SYSTEM MENU =====\n";
        cout << "1 Set Weather\n";
        cout << "2 Add Pollution\n";
        cout << "3 Trigger Event\n";
        cout << "4 Show Water Status\n";
        cout << "5 Predict Next Day\n";
        cout << "6 Next Day\n";
        cout << "7 Exit\n";
        cout << "Choice: ";
        cin >> choice;

        switch (choice) {

        case 1: {
            int w;
            cout << "1 Hot  2 Rainy  3 Normal: ";
            cin >> w;
            river.setWeather(w);
            break;
        }

        case 2: {
            int p;
            cout << "1 Low  2 Medium  3 High: ";
            cin >> p;
            river.addPollution(p);
            break;
        }

        case 3: {
            int e;
            cout << "1 None  2 Spill  3 Rain: ";
            cin >> e;
            river.eventAction(e);
            break;
        }

        case 4:
            river.display();
            break;

        case 5:
            river.predict();
            break;

        case 6:
            river.nextDay();
            break;

        case 7:
            return 0;

        default:
            cout << "Invalid choice\n";
        }
    }
}