#include <iostream>
using namespace std;


class Position {
protected:
    float x, y, z;

public:
    Position(float xVal, float yVal, float zVal) {
        x = xVal;
        y = yVal;
        z = zVal;
    }

    void displayPosition() {
        cout << "Position (x, y, z): (" 
             << x << ", " << y << ", " << z << ")" << endl;
    }
};


class Health {
protected:
    int health;

public:
    Health(int h) {
        health = h;
    }

    void displayHealth() {
        cout << "Health: " << health << endl;
    }
};


class Character : public Position, public Health {
public:
   
    Character(float x, float y, float z, int h)
        : Position(x, y, z), Health(h) {}

    void display() {
        cout << "=== Character Stats===" << endl;
        displayPosition();
        displayHealth();
    }
};

int main() {
    Character hero(10.5, 20.0, 5.5, 85);

    hero.display();

    return 0;
}