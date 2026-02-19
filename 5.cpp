#include <iostream>
#include <string>
using namespace std;

class Department 
{
private:
    string name;
    int code;

public: 
    Department() {
        name = "UNKNOWN";
        code = 0;
    }
    
    Department(string n, int c) : name(n), code(c) { }

    void setDetails() {
        cout << "Enter Department's Name: ";
        getline(cin, name);
        cout << "Enter Department's Code: ";
        cin >> code;
        cin.get(); // consume leftover newline
    }

    void showDetails() {
        cout << "DEPARTMENT'S NAME : " << name << endl;
        cout << "DEPARTMENT'S CODE : " << code << endl;
        cout << "_____________________" << endl;
    }
};

class Student 
{
private:
    string s_name;
    int age;
    Department depart; // default department, no linking

public:
    Student() {
        s_name = "Unknown";
        age = 0;
    }

    void setValues() {
        cout << "Enter Student's Name: ";
        getline(cin, s_name);
        cout << "Enter Student's Age: ";
        cin >> age;
        cin.get(); // consume leftover newline
    }

    void displayInfo() {
        cout << "STUDENT'S NAME : " << s_name << endl;
        cout << "STUDENT'S AGE : " << age << endl;
        depart.showDetails(); // will show default department
    }
};

int main() {
    Department d[3];
    Student s[3];

    for (int i = 0; i < 3; i++) { 
        cout << "\n\tDEPARTMENT " << i+1 << " DETAILS (INPUT)" << endl;
        d[i].setDetails(); 

        cout << "\n\tSTUDENT " << i+1 << " DETAILS (INPUT)" << endl;
        s[i].setValues();
    }

    for (int i = 0; i < 3; i++) { 
        cout << "\n\tSTUDENT " << i+1 << " DETAILS WITH DEPARTMENT (OUTPUT)" << endl;
        s[i].displayInfo();
    }

    return 0;  
}
