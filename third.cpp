#include <iostream>
using namespace std;

class Device {
private:
    string brand;
    float powerConsumption;

public:
    void setBrand(string b) {
        brand = b;
    }
    void setPowerConsumption(float p) {
        powerConsumption = p;
    }
    string getBrand() {
        return brand;
    }
    float getPowerConsumption() {
        return powerConsumption;
    }
};

class Laptop : public Device {
private:
    int batteryLife; 

public:
    void setBatteryLife(int b) {
        batteryLife = b;
    }
    int getBatteryLife() {
        return batteryLife;
    }
    void display() {
        cout << "Laptop Brand: " << getBrand() << endl;
        cout << "Power Consumption: " << getPowerConsumption() << " Watts" << endl;
        cout << "Battery Life: " << batteryLife << " hours" << endl;
    }
};

class Smartphone : public Device {
private:
    int cameraMegapixels;

public:
    void setCameraMegapixels(int c) {
        cameraMegapixels = c;
    }
    int getCameraMegapixels() {
        return cameraMegapixels;
    }
    void display() {
        cout << "Smartphone Brand: " << getBrand() << endl;
        cout << "Power Consumption: " << getPowerConsumption() << " Watts" << endl;
        cout << "Camera: " << cameraMegapixels << " MP" << endl;
    }
};

int main() {
    Laptop lap;
    lap.setBrand("Dell");
    lap.setPowerConsumption(65);
    lap.setBatteryLife(8);

    Smartphone phone;
    phone.setBrand("Samsung");
    phone.setPowerConsumption(15);
    phone.setCameraMegapixels(48);

    lap.display();
    cout << endl;
    phone.display();

}
