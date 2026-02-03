#include <iostream>
using namespace std;

class Device {
public:
    virtual float calculateDiscount() = 0; 
};

class Mobile : public Device {
public:
    float calculateDiscount() {
        return 10.0;
    }
};

class Laptop : public Device {
public:
    float calculateDiscount() {
        return 15.0;
    }
};

int main() {
    Device* devices[2];
    devices[0] = new Mobile();
    devices[1] = new Laptop();

    for(int i = 0; i < 2; i++)
        cout << "Discount: " << devices[i]->calculateDiscount() << "%" << endl;

}
