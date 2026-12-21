#include <iostream>
#include <string>
using namespace std;

class SmartBill {
private:
    int units, rate, total;
    string type;

public:
    // different ways to create object
    SmartBill() : units(0), rate(0), total(0), type("Unknown") {}

    SmartBill(int u, string t) : units(u), type(t) {
        rate = (t == "Residential") ? 5 : 8;
    }

    SmartBill(int u, string t, int r) : units(u), type(t), rate(r) {}

    // copy constructor
    SmartBill(const SmartBill &b) {
        units = b.units;
        rate = b.rate;
        total = b.total;
        type = b.type;
    }

    // same function name, different behavior
    int calculate(int u) {
        return u * 5;
    }

    int calculate(int u, int r) {
        return u * r;
    }

    int calculate(int u, int r, int tax) {
        return u * r + tax;
    }

    // slab system
    int calculate(double u) {
        if (u <= 100) return u * 5;
        if (u <= 200) return 100 * 5 + (u - 100) * 7;
        return 100 * 5 + 100 * 7 + (u - 200) * 10;
    }

    // simple display
    void show(bool full = true) {
        cout << "\nElectricity Bill\n";

        if (full) {
            cout << "Type   : " << type << endl;
            cout << "Units  : " << units << endl;
            cout << "Rate   : " << rate << endl;
        }

        cout << "Total  : " << total << endl;
    }

    void setTotal(int t) {
        total = t;
    }
};

int main() {
    cout << "Electricity Bill System\n";

    int units, choice, rate, tax;

    cout << "Customer type (1=Residential, 2=Commercial): ";
    cin >> choice;

    string type = (choice == 1) ? "Residential" : "Commercial";

    cout << "Units used: ";
    cin >> units;

    SmartBill bill(units, type);

    cout << "\nChoose method:\n";
    cout << "1. Simple\n2. Custom rate\n3. With tax\n4. Slab\n> ";
    cin >> choice;

    int result;

    if (choice == 1) {
        result = bill.calculate(units);
    }
    else if (choice == 2) {
        cout << "Rate: ";
        cin >> rate;
        result = bill.calculate(units, rate);
    }
    else if (choice == 3) {
        cout << "Rate: ";
        cin >> rate;
        cout << "Tax: ";
        cin >> tax;
        result = bill.calculate(units, rate, tax);
    }
    else {
        result = bill.calculate((double)units);
    }

    bill.setTotal(result);
    bill.show();

    // copy
    SmartBill copy = bill;
    cout << "\nCopied bill:\n";
    copy.show(false);

    // ambiguity fix
    cout << "\nAmbiguity fix: " << bill.calculate(100, (int)5) << endl;

    // function pointer
    int (SmartBill::*ptr)(int,int) = &SmartBill::calculate;
    cout << "Pointer call: " << (bill.*ptr)(50, 6) << endl;

    return 0;
}