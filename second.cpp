#include <iostream>
using namespace std;

class Car {
private:
    string model;
    int year;
    int speed;

public:

    void setModel(string m) {
        model = m;
    }
    void setYear(int y) {
        year = y;
    }
    void setSpeed(int s) {
        speed = s;
    }

    string getModel() {
        return model;
    }
    int getYear() {
        return year;
    }
    int getSpeed() {
        return speed;
    }
};

int main() {
    Car car1;

    car1.setModel("Toyota");
    car1.setYear(2020);
    car1.setSpeed(120);

    cout << "Model: " << car1.getModel() << endl;
    cout << "Year: " << car1.getYear() << endl;
    cout << "Speed: " << car1.getSpeed() << " km/h" << endl;

}
