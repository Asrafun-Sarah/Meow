#include <iostream>
#include <fstream>
#include <stdexcept>
#include <iomanip>
using namespace std;

///////////////////////////////////////////////////////////
// 1️⃣ ABSTRACT BASE CLASS
///////////////////////////////////////////////////////////

class Environment {
protected:
    string location;
    string date;

public:
    Environment(string loc, string d)
        : location(loc), date(d) {}

    virtual void calculateIndex() = 0;
    virtual void predict(int days) = 0;
    virtual void displayReport() const = 0;
    virtual void storeRecord() const = 0;

    virtual ~Environment() {}
};

///////////////////////////////////////////////////////////
// 2️⃣ DIAMOND BASE CLASSES
///////////////////////////////////////////////////////////

class Pollution : virtual public Environment {
protected:
    double pollutionIndex;

public:
    Pollution() : Environment("", ""), pollutionIndex(0) {}

    void setPollution(double value) {
        pollutionIndex = value;
    }

    double getPollution() const {
        return pollutionIndex;
    }
};

class Prediction : virtual public Environment {
protected:
    double growthRate;

public:
    Prediction() : Environment("", ""), growthRate(0.03) {}

    double project(double current, int days) const {
        return current + (current * growthRate * days);
    }
};

///////////////////////////////////////////////////////////
// 3️⃣ GENERIC TEMPLATE (SCIENTIFIC UTILITY)
///////////////////////////////////////////////////////////

template <typename T>
class Analyzer {
public:
    static T mean(T a, T b) {
        return (a + b) / 2;
    }
};

///////////////////////////////////////////////////////////
// 4️⃣ WATER MODULE
///////////////////////////////////////////////////////////

class Water : public Pollution, public Prediction {
private:
    double pH;
    double dissolvedOxygen;
    double turbidity;
    double temperature;
    double WQI;

    static int waterReports;

public:
    Water(string loc, string d,
          double ph, double dox,
          double turb, double temp)
        : Environment(loc, d),
          pH(ph), dissolvedOxygen(dox),
          turbidity(turb), temperature(temp),
          WQI(0) {

        if (ph < 0 || ph > 14)
            throw invalid_argument("Invalid pH value");
    }

    void calculateIndex() override {
        WQI = (0.25 * pH) +
              (0.30 * dissolvedOxygen) -
              (0.20 * turbidity) +
              (0.15 * temperature);

        setPollution(100 - WQI);
    }

    void predict(int days) override {
        cout << "Future WQI (" << days << " days): "
             << project(WQI, days) << endl;
    }

    void displayReport() const override {
        cout << "\n[WATER REPORT]\n";
        cout << "Location: " << location << endl;
        cout << "WQI: " << fixed << setprecision(2) << WQI << endl;
        cout << "Pollution Index: " << pollutionIndex << endl;
    }

    void storeRecord() const override {
        ofstream file("water_data.txt", ios::app);
        file << location << " " << WQI << endl;
        file.close();
        waterReports++;
    }

    static int getTotalReports() {
        return waterReports;
    }
};

int Water::waterReports = 0;

///////////////////////////////////////////////////////////
// 5️⃣ AIR MODULE
///////////////////////////////////////////////////////////

class Air : public Pollution, public Prediction {
private:
    double CO2;
    double PM25;
    double AQI;

public:
    Air(string loc, string d,
        double co2, double pm)
        : Environment(loc, d),
          CO2(co2), PM25(pm), AQI(0) {}

    void calculateIndex() override {
        AQI = (0.6 * PM25) + (0.4 * CO2 / 10);
        setPollution(AQI);
    }

    void predict(int days) override {
        cout << "Future AQI (" << days << " days): "
             << project(AQI, days) << endl;
    }

    void displayReport() const override {
        cout << "\n[AIR REPORT]\n";
        cout << "Location: " << location << endl;
        cout << "AQI: " << AQI << endl;
    }

    void storeRecord() const override {
        ofstream file("air_data.txt", ios::app);
        file << location << " " << AQI << endl;
        file.close();
    }
};

///////////////////////////////////////////////////////////
// 6️⃣ SOIL MODULE
///////////////////////////////////////////////////////////

class Soil : public Pollution, public Prediction {
private:
    double moisture;
    double nitrogen;
    double fertilityIndex;

public:
    Soil(string loc, string d,
         double m, double n)
        : Environment(loc, d),
          moisture(m), nitrogen(n), fertilityIndex(0) {}

    void calculateIndex() override {
        fertilityIndex = Analyzer<double>::mean(moisture, nitrogen);
        setPollution(100 - fertilityIndex);
    }

    void predict(int days) override {
        cout << "Future Fertility (" << days << " days): "
             << project(fertilityIndex, days) << endl;
    }

    void displayReport() const override {
        cout << "\n[SOIL REPORT]\n";
        cout << "Location: " << location << endl;
        cout << "Fertility Index: " << fertilityIndex << endl;
    }

    void storeRecord() const override {
        ofstream file("soil_data.txt", ios::app);
        file << location << " " << fertilityIndex << endl;
        file.close();
    }
};

///////////////////////////////////////////////////////////
// 7️⃣ CONTROLLER (NO VECTOR USED)
///////////////////////////////////////////////////////////

class EnvironmentSystem {
private:
    Environment** systems;
    int count;
    int capacity;

public:
    EnvironmentSystem(int cap = 5)
        : count(0), capacity(cap) {
        systems = new Environment*[capacity];
    }

    void add(Environment* env) {
        if (count >= capacity)
            throw runtime_error("System capacity full");
        systems[count++] = env;
    }

    void analyzeAll() {
        for (int i = 0; i < count; i++) {
            systems[i]->calculateIndex();
            systems[i]->displayReport();
            systems[i]->storeRecord();
        }
    }

    void predictAll(int days) {
        for (int i = 0; i < count; i++) {
            systems[i]->predict(days);
        }
    }

    ~EnvironmentSystem() {
        for (int i = 0; i < count; i++)
            delete systems[i];
        delete[] systems;
    }
};

///////////////////////////////////////////////////////////
// 8️⃣ MAIN (REALISTIC FLOW)
///////////////////////////////////////////////////////////

int main() {
    try {
        EnvironmentSystem system(3);

        system.add(new Water("River Padma", "15-02-2026",
                             7.4, 8.1, 1.8, 26));

        system.add(new Air("Rajshahi City", "15-02-2026",
                           420, 62));

        system.add(new Soil("Agricultural Field", "15-02-2026",
                            65, 72));

        system.analyzeAll();

        cout << "\n--- Future Prediction ---\n";
        system.predictAll(7);

        cout << "\nWater reports generated: "
             << Water::getTotalReports() << endl;
    }
    catch (exception& e) {
        cout << "System Error: " << e.what() << endl;
    }

    return 0;
}
