#include <iostream>
#include <string>
using namespace std;

class Engine {
private:
    double horsepower;

public:
    Engine() : horsepower(0) {}

    Engine(double hp) : horsepower(hp) {}

    void setHp() {
        cout << "Enter HP of engine : ";
        cin >> horsepower;
    }

    double getHp() {
        return horsepower;
    }
};

class Car {
private:
    string model;
    Engine engine;

public:
    Car(Engine e) : engine(e) {}

    void setValues() {
        cout << "Enter Car's Model : ";
        getline(cin, model);
    }

    void displayInfo() {
        cout << "MODEL OF CAR : " << model << endl;
        cout << "HP OF ENGINE : " << engine.getHp() << " watts " << endl;
    }
};

int main() {
    Engine e;
    e.setHp(); 

    Car c1(e);
    c1.setValues(); 
    c1.displayInfo();

    return 0;
}
