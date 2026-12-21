#include<iostream>
#include<string>

using namespace std;

class TeamMember{
    private:
    string name;
    int memberID;
    double hourlyRate;
    
    public:
    TeamMember(string n, int id, double rate);
    friend class ProjectManager;
};

TeamMember::TeamMember(string n, int id, double rate){
    name = n ;
    memberID = id ;
    hourlyRate = rate ;

}

class Developer : public TeamMember {
    private:
    int linesOfCodeWritten;
    public:
    Developer(string n, int id, double rate, int loc);
    friend class ProjectManager;
};

Developer::Developer(string n, int id, double rate, int loc):TeamMember( n , id , rate){
    linesOfCodeWritten = loc ;
}

class Tester : public TeamMember {
    private:
    int bugsFound;
    
    public:
    Tester(string n, int id, double rate, int bugs);
    friend class ProjectManager;
};

Tester::Tester(string n, int id, double rate, int bugs):TeamMember( n , id , rate){
    bugsFound = bugs ;
}

class ProjectManager{
    public:

    double calculateCost( Developer& dev);

    double calculateCost(Tester& tester);
    void printCost(Developer& dev);
    void printCost(Tester& tester);
};

double ProjectManager::calculateCost( Developer& dev){
    double cost = dev.hourlyRate * 160 + 0.1 * dev.linesOfCodeWritten ;
    return cost;
}

double ProjectManager::calculateCost(Tester& tester){
    double cost = tester.hourlyRate * 160 + 50 * tester.bugsFound;
    return cost;
}

void ProjectManager::printCost(Developer& dev) {
        double cost = calculateCost(dev);
        cout<<"Cost for Developer "<<dev.name<<" : "<<cost<<endl;
    }

void ProjectManager::printCost(Tester& tester){
        double cost = calculateCost(tester);
        cout<<"Cost for Tester "<<tester.name<<" : " <<cost<<endl;
    }

int main() {

    Developer d("Raj", 201, 200, 8000);
    Tester t("Neha", 202, 150, 100);

    ProjectManager pm;
    
    pm.printCost(d);
    pm.printCost(t);

    return 0;
}
