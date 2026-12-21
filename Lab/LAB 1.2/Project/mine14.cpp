#include <iostream>
#include <cmath>
#include <stdexcept>
using namespace std;

// ─────────────────────────────────────────────
//  Helper: validated input
// ─────────────────────────────────────────────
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

// ─────────────────────────────────────────────
//  Trend helper
// ─────────────────────────────────────────────
void showTrend(double values[], int days, string paramName) {
    cout << "\n  " << paramName << " Trend:\n";
    cout << "  Day 1: " << values[0] << " (baseline)\n";
    for (int i = 1; i < days; i++) {
        cout << "  Day " << i + 1 << ": " << values[i];
        if      (values[i] > values[i - 1]) cout << "  (up Increasing)";
        else if (values[i] < values[i - 1]) cout << "  (down Decreasing)";
        else                                cout << "  (stable)";
        cout << "\n";
    }
}

// ─────────────────────────────────────────────
//  TOP of DIAMOND: Environment
//  virtual base — exists only ONCE in
//  CombinedMonitor even though both Water
//  and Analyzer inherit from it
// ─────────────────────────────────────────────
class Environment {
protected:
    string location;
public:
    Environment(string loc = "Unknown") : location(loc) {}

    virtual void update(double temp, double ph, double doVal,
                        double bod, double metals, double turb) = 0;
    virtual void display() = 0;

    virtual ~Environment() {}
};

// ─────────────────────────────────────────────
//  LEFT of DIAMOND: Water
//  public VIRTUAL inheritance from Environment
// ─────────────────────────────────────────────
class Water : public virtual Environment {
protected:
    double temperature;
    double pH;
    double dissolvedOxygen;
    double BOD;
    double heavyMetals;
    double turbidity;

    double lastDO;
    double lastMetals;
    double lastTurbidity;

public:
    Water() : Environment("River") {
        temperature     = 25.0;
        pH              = 7.0;
        dissolvedOxygen = 8.0;
        BOD             = 2.0;
        heavyMetals     = 0.5;
        turbidity       = 3.0;
        lastDO          = dissolvedOxygen;
        lastMetals      = heavyMetals;
        lastTurbidity   = turbidity;
    }

    void update(double temp, double ph, double doVal,
                double bod, double metals, double turb) override {
        lastDO        = dissolvedOxygen;
        lastMetals    = heavyMetals;
        lastTurbidity = turbidity;

        temperature     = temp;
        pH              = ph;
        dissolvedOxygen = doVal;
        BOD             = bod;
        heavyMetals     = metals;
        turbidity       = turb;
    }

    double calculateWQI() {
        double QpH;
        if      (pH >= 6.5 && pH <= 8.5) QpH = 100;
        else if (pH >= 6.0 && pH < 6.5)  QpH = 60;
        else if (pH > 8.5 && pH <= 9.0)  QpH = 60;
        else if (pH >= 5.0 && pH < 6.0)  QpH = 30;
        else                              QpH = 10;

        double QDO = (dissolvedOxygen / 14.6) * 100.0;
        if (QDO > 100) QDO = 100;

        double QBOD;
        if      (BOD <= 1.0)  QBOD = 100;
        else if (BOD <= 2.0)  QBOD = 80;
        else if (BOD <= 5.0)  QBOD = 60;
        else if (BOD <= 10.0) QBOD = 40;
        else                  QBOD = 20;

        double QHM;
        if      (heavyMetals <= 0.1) QHM = 100;
        else if (heavyMetals <= 0.5) QHM = 75;
        else if (heavyMetals <= 1.0) QHM = 50;
        else if (heavyMetals <= 2.0) QHM = 25;
        else                         QHM = 0;

        double QTurb;
        if      (turbidity <= 1.0)  QTurb = 100;
        else if (turbidity <= 5.0)  QTurb = 80;
        else if (turbidity <= 10.0) QTurb = 60;
        else if (turbidity <= 50.0) QTurb = 40;
        else                        QTurb = 10;

        return (QpH   * 0.20)
             + (QDO   * 0.25)
             + (QBOD  * 0.20)
             + (QHM   * 0.15)
             + (QTurb * 0.20);
    }

    void showSubIndices() {
        double QpH;
        if      (pH >= 6.5 && pH <= 8.5) QpH = 100;
        else if ((pH >= 6.0 && pH < 6.5) ||
                 (pH > 8.5 && pH <= 9.0)) QpH = 60;
        else if (pH >= 5.0 && pH < 6.0)  QpH = 30;
        else                              QpH = 10;

        double QDO   = min((dissolvedOxygen / 14.6) * 100.0, 100.0);
        double QBOD  = (BOD <= 1) ? 100 : (BOD <= 2) ? 80
                     : (BOD <= 5) ? 60  : (BOD <= 10) ? 40 : 20;
        double QHM   = (heavyMetals <= 0.1) ? 100 : (heavyMetals <= 0.5) ? 75
                     : (heavyMetals <= 1.0) ? 50  : (heavyMetals <= 2.0) ? 25 : 0;
        double QTurb = (turbidity <= 1) ? 100 : (turbidity <= 5) ? 80
                     : (turbidity <= 10) ? 60  : (turbidity <= 50) ? 40 : 10;

        cout << "\n  [ Sub-Index Values (higher = cleaner) ]\n";
        cout << "  pH Index       : " << QpH   << " / 100\n";
        cout << "  DO Index       : " << QDO   << " / 100\n";
        cout << "  BOD Index      : " << QBOD  << " / 100\n";
        cout << "  Heavy Metal Idx: " << QHM   << " / 100\n";
        cout << "  Turbidity Index: " << QTurb << " / 100\n";
    }

    void aquaticLife() {
        if (dissolvedOxygen > 5.0 && BOD < 5.0
            && heavyMetals < 2.0 && turbidity < 25.0)
            cout << "  Aquatic Life   : Sustainable\n";
        else
            cout << "  Aquatic Life   : Not Sustainable\n";
    }

    void waterStatus() {
        double wqi = calculateWQI();
        cout << "  WQI Score      : " << wqi << "\n";
        if      (wqi >= 90) cout << "  Water Status   : Excellent\n";
        else if (wqi >= 70) cout << "  Water Status   : Good\n";
        else if (wqi >= 50) cout << "  Water Status   : Fair\n";
        else if (wqi >= 25) cout << "  Water Status   : Poor\n";
        else                cout << "  Water Status   : Very Poor\n";

        if (dissolvedOxygen < lastDO
            && heavyMetals  > lastMetals
            && turbidity    > lastTurbidity)
            cout << "  Warning: Ecosystem degrading (DO down, Metals up, Turbidity up)\n";
    }

    void healthImpact() {
        double wqi = calculateWQI();
        cout << "\n  [ Health Impact ]\n";
        if      (wqi >= 70) cout << "  Safe for human consumption\n";
        else if (wqi >= 50) cout << "  May cause mild stomach issues\n";
        else if (wqi >= 25) cout << "  Risk of waterborne diseases\n";
        else                cout << "  Serious health hazard\n";
    }

    void usageSuggestion() {
        double wqi = calculateWQI();
        cout << "\n  [ Usage Suggestion ]\n";
        if      (wqi >= 70) cout << "  Suitable for drinking, irrigation & aquatic life\n";
        else if (wqi >= 50) cout << "  Suitable for irrigation only\n";
        else if (wqi >= 25) cout << "  Suitable for industrial cooling only\n";
        else                cout << "  Not suitable for any use\n";
    }

    void display() override {
        cout << "\n  [ Raw Parameters ]\n";
        cout << "  Temperature    : " << temperature     << " C\n";
        cout << "  pH             : " << pH              << "\n";
        cout << "  Dissolved O2   : " << dissolvedOxygen << " mg/L\n";
        cout << "  BOD            : " << BOD             << " mg/L\n";
        cout << "  Heavy Metals   : " << heavyMetals     << " mg/L\n";
        cout << "  Turbidity      : " << turbidity       << " NTU\n";
        showSubIndices();
        cout << "\n  [ Assessment ]\n";
        aquaticLife();
        waterStatus();
        healthImpact();
        usageSuggestion();
    }

    double getWQI() { return calculateWQI(); }

    friend void checkDrinkable(Water w);
};

// ─────────────────────────────────────────────
//  RIGHT of DIAMOND: Analyzer
//  public VIRTUAL inheritance from Environment
//  Uses same parameters — no new input needed
// ─────────────────────────────────────────────
class Analyzer : public virtual Environment {
protected:
    double riskScore;    // derived internally from water params
    double pollutionLoad;

public:
    Analyzer() : Environment("Lab") {
        riskScore    = 0.0;
        pollutionLoad = 0.0;
    }

    // Called with same water params — no extra user input
    void update(double temp, double ph, double doVal,
                double bod, double metals, double turb) override {
        // Risk score: weighted sum of pollution indicators
        pollutionLoad = (bod * 0.4) + (metals * 0.4) + (turb / 200.0 * 100.0 * 0.2);

        // Normalize to 0-100 (higher = more risk)
        riskScore = pollutionLoad;
        if (riskScore > 100) riskScore = 100;
    }

    void display() override {
        // Intentionally silent — output handled by CombinedMonitor
    }

    void showRiskReport() {
        cout << "\n  [ Pollution Risk Report ]\n";
        cout << "  Risk Score     : " << riskScore << " / 100\n";

        if      (riskScore <= 20) cout << "  Risk Level     : Low\n";
        else if (riskScore <= 40) cout << "  Risk Level     : Moderate\n";
        else if (riskScore <= 60) cout << "  Risk Level     : High\n";
        else if (riskScore <= 80) cout << "  Risk Level     : Very High\n";
        else                      cout << "  Risk Level     : Critical\n";

        if (riskScore > 60)
            cout << "  Action Needed  : Immediate remediation required\n";
        else if (riskScore > 40)
            cout << "  Action Needed  : Increased monitoring advised\n";
        else
            cout << "  Action Needed  : Continue routine monitoring\n";
    }
};

// ─────────────────────────────────────────────
//  BOTTOM of DIAMOND: CombinedMonitor
//
//       Environment          <- TOP
//       /         \
//    Water      Analyzer     <- LEFT & RIGHT
//       \         /
//   CombinedMonitor          <- BOTTOM
//
//  Because both Water and Analyzer use
//  "virtual" inheritance, Environment exists
//  only ONCE inside CombinedMonitor.
//  Without "virtual", it would exist TWICE
//  causing ambiguity — that is the diamond problem.
// ─────────────────────────────────────────────
class CombinedMonitor : public Water, public Analyzer {
public:
    // Most-derived class must call Environment() directly
    // due to virtual inheritance rules
    CombinedMonitor() : Environment("River"),
                        Water(),
                        Analyzer() {}

    // Resolves update() ambiguity:
    // both Water and Analyzer have update() — we call both
    void update(double temp, double ph, double doVal,
                double bod, double metals, double turb) override {
        Water::update   (temp, ph, doVal, bod, metals, turb);
        Analyzer::update(temp, ph, doVal, bod, metals, turb);
    }

    // Resolves display() ambiguity:
    // Water::display() gives normal output (unchanged)
    // then Analyzer::showRiskReport() appends risk section
    void display() override {
        Water::display();         // all original water output
        Analyzer::showRiskReport(); // extra risk report appended
    }

    double getWQI() { return Water::calculateWQI(); }
};

// ─────────────────────────────────────────────
//  Friend function — unchanged
// ─────────────────────────────────────────────
void checkDrinkable(Water w) {
    if (w.calculateWQI() >= 70
        && w.BOD         < 3.0
        && w.heavyMetals < 0.5
        && w.turbidity   < 5.0)
        cout << "  SAFE for Drinking\n";
    else
        cout << "  NOT Safe for Drinking\n";
}

// ─────────────────────────────────────────────
//  main — input and output identical
//  only change: Water water  ->  CombinedMonitor water
// ─────────────────────────────────────────────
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

        double temp[30],  ph[30],    doVal[30];
        double bod[30],   metals[30], turb[30];
        double wqiPerDay[30];

        // ── input phase — completely unchanged ──────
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

        // ── ONE LINE CHANGED: Water -> CombinedMonitor
        CombinedMonitor water;   // diamond object, used exactly like Water
        double totalWQI = 0;

        cout << "\n\n============================================\n";
        cout << "           DAILY ANALYSIS REPORT\n";
        cout << "============================================\n";

        // ── processing phase — completely unchanged ──
        for (int i = 0; i < days; i++) {
            cout << "\n============================================\n";
            cout << " Day " << i + 1 << " Result\n";
            cout << "============================================\n";

            water.update(temp[i], ph[i], doVal[i],
                         bod[i], metals[i], turb[i]);
            water.display();

            wqiPerDay[i] = water.getWQI();
            totalWQI    += wqiPerDay[i];
        }

        // ── summary — completely unchanged ──────────
        cout << "\n============================================\n";
        cout << "           OVERALL SUMMARY\n";
        cout << "============================================\n";

        double avgWQI = totalWQI / days;
        cout << "\n  Average WQI  : " << avgWQI << "\n";

        int bestDay = 0, worstDay = 0;
        for (int i = 1; i < days; i++) {
            if (wqiPerDay[i] > wqiPerDay[bestDay])  bestDay  = i;
            if (wqiPerDay[i] < wqiPerDay[worstDay]) worstDay = i;
        }
        cout << "  Best Day     : Day " << bestDay  + 1
             << "  (WQI = " << wqiPerDay[bestDay]  << ")\n";
        cout << "  Worst Day    : Day " << worstDay + 1
             << "  (WQI = " << wqiPerDay[worstDay] << ")\n";

        // ── trend — completely unchanged ─────────────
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

        // ── drinkability — completely unchanged ──────
        cout << "\n============================================\n";
        cout << "  FINAL DRINKABILITY CHECK (Last Day)\n";
        cout << "============================================\n";
        checkDrinkable(water);   // friend function works via Water base

        cout << "\n  Analysis complete!\n\n";
    }
    catch (exception& e) {
        cout << "\n  Error: " << e.what() << endl;
    }

    return 0;
}