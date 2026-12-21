#include <iostream>
#include <string>
using namespace std;

class SmartBill {
private:
    int units, rate, total;
    string type;

public:
    // Constructor Overloading
    SmartBill() : units(0), rate(0), total(0), type("Unknown") {}
    SmartBill(int u, string t) : units(u), type(t) {
        rate = (t == "Residential") ? 5 : 8;
    }
    SmartBill(int u, string t, int r) : units(u), type(t), rate(r) {}

    // Copy Constructor
    SmartBill(const SmartBill &obj) : units(obj.units), rate(obj.rate), total(obj.total), type(obj.type) {}

    // Function Overloading
    int calculate(int u) { return u * 5; }                 // Simple
    int calculate(int u, int r) { return u * r; }         // Custom rate
    int calculate(int u, int r, int tax) { return u*r + tax; } // With tax
    int calculate(double u) {                               // Slab system
        if(u <= 100) return u*5;
        if(u <= 200) return 100*5 + (u-100)*7;
        return 100*5 + 100*7 + (u-200)*10;
    }

    // Default Argument for display
    void show(bool full = true) {
        cout << "\n--- ELECTRICITY BILL ---\n";
        if(full) {
            cout << "Customer Type : " << type << "\n";
            cout << "Units Used    : " << units << "\n";
            cout << "Rate Applied  : " << rate << "\n";
        }
        cout << "Total Bill    : " << total << "\n";
        cout << "------------------------\n";
    }

    void setTotal(int t) { total = t; }
};

int main() {
    cout << "=== SMART ELECTRICITY BILL SYSTEM ===\n";

    int units, choice, rate, tax;

    // Step 1: Customer type
    cout << "Enter Customer Type [1=Residential, 2=Commercial]: ";
    cin >> choice;
    string type = (choice == 1) ? "Residential" : "Commercial";

    // Step 2: Units
    cout << "Enter Units Consumed: ";
    cin >> units;

    SmartBill bill(units, type);

    // Step 3: Choose calculation mode
    cout << "\nSelect Calculation Mode:\n";
    cout << "1. Simple (Default Rate)\n";
    cout << "2. Custom Rate\n";
    cout << "3. With Tax\n";
    cout << "4. Smart Slab\n";
    cout << "> ";
    cin >> choice;

    int result;
    if(choice == 1) result = bill.calculate(units);
    else if(choice == 2) {
        cout << "Enter Rate per Unit: ";
        cin >> rate;
        result = bill.calculate(units, rate);
    }
    else if(choice == 3) {
        cout << "Enter Rate per Unit: ";
        cin >> rate;
        cout << "Enter Tax Amount: ";
        cin >> tax;
        result = bill.calculate(units, rate, tax);
    }
    else result = bill.calculate((double)units);

    bill.setTotal(result);

    // Step 4: Display bill
    bill.show();

    // Copy constructor demo
    SmartBill copyBill = bill;
    cout << "\nCopy Constructor Demo (Total Only):\n";
    copyBill.show(false);

    // Ambiguity fix demo
    cout << "\nAmbiguity Fix Example: " << bill.calculate(100, (int)5) << "\n";

    // Function pointer demo
    int (SmartBill::*ptr)(int,int) = &SmartBill::calculate;
    cout << "Function Pointer Call: " << (bill.*ptr)(50,6) << "\n";

    return 0;
}