#include <iostream>
using namespace std;

class Animal {
public:
    virtual void makeSound() = 0;
    virtual void move() = 0;   
};

class Lion : public Animal {
public:
    void makeSound() override {
        cout << "Lion roars: Roarrr!" << endl;
    }
    void move() override {
        cout << "Lion moves stealthily." << endl;
    }
};

class Fish : public Animal {
public:
    void makeSound() override {
        cout << "Fish makes blub blub sound." << endl;
    }
    void move() override {
        cout << "Fish swims in water." << endl;
    }
};

int main() {
    Animal* animals[2];
    animals[0] = new Lion();
    animals[1] = new Fish();

    for (int i = 0; i < 2; i++) {
        animals[i]->makeSound();
        animals[i]->move();
        cout << endl;
    }
}
