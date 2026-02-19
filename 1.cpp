#include <iostream>
using namespace std;

class Car 
{
    private :
    int speed;

    public :
    void setSpeed (int speed) {
        this->speed = speed;
    }

    int showSpeed () const {
        return speed;
    }
};

int main () {
    int speed;
    Car c1;

    cout << "Enter Speed of Car : ";
    cin >> speed ;

    c1.setSpeed(speed);
    cout << "SPEED OF CAR : "<< c1.showSpeed() << " Km/h" << endl;

return 0;
}
