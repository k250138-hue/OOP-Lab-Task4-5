#include <iostream>
using namespace std;

class Project {
private:
    string projectTitle;
    int duration;  

public:
    Project(string title = "No Project", int dur = 0) {
        projectTitle = title;
        duration = dur;
    }

    void showProject() const {
        cout << "Project: " << projectTitle
             << " | Duration: " << duration << " months\n";
    }
};

class Employee {
private:
    string empName;
    float salary;
    Project* project;   

public:
    static float taxRate;

    Employee(string name = "Unknown", float sal = 0, Project* proj = nullptr) {
        empName = name;
        salary = sal;
        project = proj;
    }

    float calculateNetSalary() const {
        return salary - (salary * taxRate / 100);
    }

    void showEmployee() const {
        cout << "Employee: " << empName << endl;
        cout << "Salary: " << salary << endl;
        cout << "Tax Rate: " << taxRate << "%" << endl;
        cout << "Net Salary: " << calculateNetSalary() << endl;

        if (project != nullptr)
            project->showProject();
        else
            cout << "No Project Assigned\n";

        cout << "--------------------------\n";
    }

    static void changeTaxRate(float newRate) {
        taxRate = newRate;
    }
};

float Employee::taxRate = 10.0;

int main() {

    Project p1("AI System", 12);
    Project p2("Web App", 6);

    Employee employees[3] = {
        Employee("Ali", 50000, &p1),
        Employee("Ahmed", 60000, &p2),
        Employee("Sara", 55000, &p1)
    };

    cout << "Initial Employee Data:\n\n";

    for (int i = 0; i < 3; i++) {
        employees[i].showEmployee();
    }

    cout << "Updating Tax Rate to 15%...\n\n";
    Employee::changeTaxRate(15.0);

    for (int i = 0; i < 3; i++) {
        employees[i].showEmployee();
    }

    return 0;
}
