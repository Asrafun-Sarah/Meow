/* #include <iostream>
using namespace std;

class Person {
private:
    string name;
    int age;

public:
    Person(string n, int a) {  // only parameterized constructor
        name = n;
        age = a;
    }
};

class Employee : public Person {
private:
    double salary;

public:
    Employee(string n) {  // WRONG (doesn't call Person)
        salary = 0;
    }
};

int main() {
    // Only creating Person — totally fine
    Person p("Asrafun", 20);

    return 0;
}
*/