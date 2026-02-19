#include <iostream>
#include <string>
using namespace std;

class Book 
{
private:
    string title;
    double price;

public:
    Book() {           
        title = "UNKNOWN";
        price = 0.0;
    }

    Book(string t, double p) : title(t), price(p) { }

    void setBook() {
        // cin.ignore();   
        cout << "Enter Book's Title: ";
        getline(cin, title);
        cout << "Enter Book's Price: ";
        cin >> price;
    }

    void displayInfo() {
        cout << "The Title of Book is: " << title << endl;
        cout << "The Price of Book is: " << price << endl;
        cout << "__________________________" << endl;
    }
};

int main() {
    Book b[5]; 

    for (int i = 0; i < 5; i++) {
        cout << "Enter details for Book " << i + 1 << endl;
        b[i].setBook();
    }

    cout << "\n--- Book List ---\n";
    for (int i = 0; i < 5; i++) {
        b[i].displayInfo();
    }

    return 0;
}
