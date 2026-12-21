#include <iostream>
#include <cmath>
#include <stdexcept>
using namespace std;

double getInput(string param, double minVal, double maxVal) {
    double val;
    while (true) {
        cin >> val;
        if (!cin.fail() && val >= minVal && val <= maxVal)
            return val;
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "  Invalid! " << param << " must be between "
             << minVal << " and " << maxVal << ". Try again: ";
    }
}

void showTrend(double values[], int days, string paramName) {
    cout << "\n  " << paramName << " Trend:\n";
    cout << "  Day 1: " << values[0] << " (baseline)\n";
    for (int i = 1; i < days; i++) {
        cout << "  Day " << i + 1 << ": " << values[i];
        if      (values[i] > values[i-1]) cout << "  (Increasing)";
        else if (values[i] < values[i-1]) cout << "  (Decreasing)";
        else                              cout << "  (Stable)";
        cout << "\n";
    }
}

class Environment {//This part done
protected:
    string location;
public:
    Environment(string loc = "Unknown") : location(loc) {}
    virtual void update(double temp, double ph, double doVal,
                        double bod, double metals, double turb) = 0;
    virtual void display() = 0;
    virtual ~Environment() {}
};

class Water : public virtual Environment {
protected:
    double temperature, pH, dissolvedOxygen;
    double BOD, heavyMetals, turbidity;
    double lastDO, lastMetals, lastTurbidity;

public:
    Water() : Environment("River") {
        temperature     = 25.0;  pH              = 7.0;
        dissolvedOxygen = 8.0;   BOD             = 2.0;
        heavyMetals     = 0.5;   turbidity       = 3.0;
        lastDO          = 8.0;   lastMetals      = 0.5;
        lastTurbidity   = 3.0;
    }

    void update(double temp, double ph, double doVal,
                double bod, double metals, double turb) override {
        lastDO = dissolvedOxygen; lastMetals = heavyMetals;
        lastTurbidity = turbidity;
        temperature = temp; pH = ph; dissolvedOxygen = doVal;
        BOD = bod; heavyMetals = metals; turbidity = turb;
    }

    double calculateWQI() {
        double QpH;
        if      (pH >= 6.5 && pH <= 8.5) QpH = 100;
        else if (pH >= 6.0 || pH <= 9.0) QpH = 60;
        else if (pH >= 5.0)               QpH = 30;
        else                              QpH = 10;

        double QDO   = min((dissolvedOxygen / 14.6) * 100.0, 100.0);
        double QBOD  = (BOD  <= 1) ? 100 : (BOD  <= 2) ? 80
                     : (BOD  <= 5) ?  60 : (BOD  <=10) ? 40 : 20;
        double QHM   = (heavyMetals <= 0.1) ? 100 : (heavyMetals <= 0.5) ? 75
                     : (heavyMetals <= 1.0) ?  50 : (heavyMetals <= 2.0) ? 25 : 0;
        double QTurb = (turbidity <=  1) ? 100 : (turbidity <=  5) ? 80
                     : (turbidity <= 10) ?  60 : (turbidity <= 50) ? 40 : 10;

        return (QpH * 0.20) + (QDO * 0.25) +
               (QBOD * 0.20) + (QHM * 0.15) + (QTurb * 0.20);
    }

    void display() override {
        double wqi  = calculateWQI();
        double QpH;
        if      (pH >= 6.5 && pH <= 8.5) QpH = 100;
        else if (pH >= 6.0 || pH <= 9.0) QpH = 60;
        else if (pH >= 5.0)               QpH = 30;
        else                              QpH = 10;
        double QDO   = min((dissolvedOxygen / 14.6) * 100.0, 100.0);
        double QBOD  = (BOD  <= 1) ? 100 : (BOD  <= 2) ? 80
                     : (BOD  <= 5) ?  60 : (BOD  <=10) ? 40 : 20;
        double QHM   = (heavyMetals <= 0.1) ? 100 : (heavyMetals <= 0.5) ? 75
                     : (heavyMetals <= 1.0) ?  50 : (heavyMetals <= 2.0) ? 25 : 0;
        double QTurb = (turbidity <=  1) ? 100 : (turbidity <=  5) ? 80
                     : (turbidity <= 10) ?  60 : (turbidity <= 50) ? 40 : 10;

        cout << "\n  [ Raw Parameters ]\n";
        cout << "  Temperature    : " << temperature     << " C\n";
        cout << "  pH             : " << pH              << "\n";
        cout << "  Dissolved O2   : " << dissolvedOxygen << " mg/L\n";
        cout << "  BOD            : " << BOD             << " mg/L\n";
        cout << "  Heavy Metals   : " << heavyMetals     << " mg/L\n";
        cout << "  Turbidity      : " << turbidity       << " NTU\n";

        cout << "\n  [ Sub-Index Values (higher = cleaner) ]\n";
        cout << "  pH Index       : " << QpH   << " / 100\n";
        cout << "  DO Index       : " << QDO   << " / 100\n";
        cout << "  BOD Index      : " << QBOD  << " / 100\n";
        cout << "  Heavy Metal Idx: " << QHM   << " / 100\n";
        cout << "  Turbidity Index: " << QTurb << " / 100\n";

        cout << "\n  [ Assessment ]\n";
        cout << "  Aquatic Life   : "
             << ((dissolvedOxygen > 5.0 && BOD < 5.0
                  && heavyMetals < 2.0 && turbidity < 25.0)
                 ? "Sustainable" : "Not Sustainable") << "\n";

        cout << "  WQI Score      : " << wqi << "\n";
        cout << "  Water Status   : "
             << (wqi >= 90 ? "Excellent" : wqi >= 70 ? "Good"
              : wqi >= 50 ? "Fair"      : wqi >= 25 ? "Poor" : "Very Poor") << "\n";

        if (dissolvedOxygen < lastDO && heavyMetals > lastMetals
            && turbidity > lastTurbidity)
            cout << "  Warning        : Ecosystem degrading!\n";

        // Health impact
        cout << "\n  [ Health Impact ]\n";
        cout << "  "
             << (wqi >= 70 ? "Safe for human consumption"
              : wqi >= 50 ? "May cause mild stomach issues"
              : wqi >= 25 ? "Risk of waterborne diseases"
              :             "Serious health hazard") << "\n";

        // Usage suggestion
        cout << "\n  [ Usage Suggestion ]\n";
        cout << "  "
             << (wqi >= 70 ? "Suitable for drinking, irrigation & aquatic life"
              : wqi >= 50 ? "Suitable for irrigation only"
              : wqi >= 25 ? "Suitable for industrial cooling only"
              :             "Not suitable for any use") << "\n";
    }

    double getWQI() { return calculateWQI(); }

    friend void checkDrinkable(Water w);
};

class Analyzer : public virtual Environment {
protected:
    double riskScore;

public:
    Analyzer() : Environment("Lab"), riskScore(0.0) {}

    void update(double temp, double ph, double doVal,
                double bod, double metals, double turb) override {
        riskScore = (bod * 0.4) + (metals * 0.4) + (turb / 200.0 * 100.0 * 0.2);
        if (riskScore > 100) riskScore = 100;
    }

    void display() override {} // handled by CombinedMonitor

    void showRiskReport() {
        cout << "\n  [ Pollution Risk Report ]\n";
        cout << "  Risk Score     : " << riskScore << " / 100\n";
        cout << "  Risk Level     : "
             << (riskScore <= 20 ? "Low"       : riskScore <= 40 ? "Moderate"
              : riskScore <= 60 ? "High"      : riskScore <= 80 ? "Very High"
              :                   "Critical") << "\n";
        cout << "  Action Needed  : "
             << (riskScore > 60 ? "Immediate remediation required"
              : riskScore > 40 ? "Increased monitoring advised"
              :                  "Continue routine monitoring") << "\n";
    }
};

class CombinedMonitor : public Water, public Analyzer {
public:
    CombinedMonitor() : Environment("River"), Water(), Analyzer() {}

    void update(double temp, double ph, double doVal,
                double bod, double metals, double turb) override {
        Water::update   (temp, ph, doVal, bod, metals, turb);
        Analyzer::update(temp, ph, doVal, bod, metals, turb);
    }

    void display() override {
        Water::display();
        Analyzer::showRiskReport();
    }

    double getWQI() { return Water::calculateWQI(); }
};

void checkDrinkable(Water w) {
    cout << "  "
         << (w.calculateWQI() >= 70 && w.BOD < 3.0
             && w.heavyMetals < 0.5 && w.turbidity < 5.0
             ? "SAFE for Drinking"
             : "NOT Safe for Drinking") << "\n";
}

int main() {
    try {
        cout << "============================================\n";
        cout << "    WATER QUALITY MONITORING SYSTEM\n";
        cout << "============================================\n\n";

        int days;
        cout << "Enter number of days (1-30): ";
        cin  >> days;

        if (days <= 0 || days > 30)
            throw invalid_argument("Days must be between 1 and 30!");

        double temp[30], ph[30],    doVal[30];
        double bod[30],  metals[30], turb[30];
        double wqiPerDay[30];

        for (int i = 0; i < days; i++) {
            cout << "\n--------------------------------------------\n";
            cout << " Day " << i + 1 << " — Enter Parameters\n";
            cout << "--------------------------------------------\n";
            cout << "  Temperature  (0  – 50  C  ) : ";
            temp[i]   = getInput("Temperature",     0,  50);
            cout << "  pH           (0  – 14     ) : ";
            ph[i]     = getInput("pH",              0,  14);
            cout << "  Dissolved O2 (0  – 20 mg/L) : ";
            doVal[i]  = getInput("Dissolved Oxygen",0,  20);
            cout << "  BOD          (0  – 30 mg/L) : ";
            bod[i]    = getInput("BOD",             0,  30);
            cout << "  Heavy Metals (0  – 10 mg/L) : ";
            metals[i] = getInput("Heavy Metals",    0,  10);
            cout << "  Turbidity    (0  – 200 NTU) : ";
            turb[i]   = getInput("Turbidity",       0, 200);
        }

        CombinedMonitor water;
        double totalWQI = 0;

        cout << "\n\n============================================\n";
        cout << "           DAILY ANALYSIS REPORT\n";
        cout << "============================================\n";

        for (int i = 0; i < days; i++) {
            cout << "\n============================================\n";
            cout << " Day " << i + 1 << " Result\n";
            cout << "============================================\n";
            water.update(temp[i], ph[i], doVal[i], bod[i], metals[i], turb[i]);
            water.display();
            wqiPerDay[i] = water.getWQI();
            totalWQI    += wqiPerDay[i];
        }

        cout << "\n============================================\n";
        cout << "           OVERALL SUMMARY\n";
        cout << "============================================\n";
        cout << "\n  Average WQI  : " << totalWQI / days << "\n";

        int bestDay = 0, worstDay = 0;
        for (int i = 1; i < days; i++) {
            if (wqiPerDay[i] > wqiPerDay[bestDay])  bestDay  = i;
            if (wqiPerDay[i] < wqiPerDay[worstDay]) worstDay = i;
        }
        cout << "  Best Day     : Day " << bestDay  + 1
             << "  (WQI = " << wqiPerDay[bestDay]  << ")\n";
        cout << "  Worst Day    : Day " << worstDay + 1
             << "  (WQI = " << wqiPerDay[worstDay] << ")\n";

        if (days > 1) {
            cout << "\n============================================\n";
            cout << "           TREND ANALYSIS\n";
            cout << "============================================\n";
            showTrend(doVal,     days, "Dissolved Oxygen");
            showTrend(bod,       days, "BOD");
            showTrend(metals,    days, "Heavy Metals");
            showTrend(turb,      days, "Turbidity");
            showTrend(wqiPerDay, days, "WQI Score");
        }

        cout << "\n============================================\n";
        cout << "  FINAL DRINKABILITY CHECK (Last Day)\n";
        cout << "============================================\n";
        checkDrinkable(water);

        cout << "\n  Analysis complete!\n\n";
    }
    catch (exception& e) {
        cout << "\n  Error: " << e.what() << endl;
    }

    return 0;
}