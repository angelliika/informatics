#include <iostream>
#include <string>

class Transport {
protected:
    std::string name;
    int x, y;

public:
    Transport() : x(0), y(0), name("Transport") {}

    virtual ~Transport() {}

    virtual void move(int direction) = 0;

    void printPosition() {
        std::cout << name << " position: (" << x << "," << y << ")" << std::endl;
    }
};

class Car : virtual public Transport {
protected:
    int wheels;

public:
    Car()
    {
        wheels = 4;
        name = "Car";
    }

    void move(int direction) override {
        if (direction == 0) {
            x += 2;
            std::cout << name << " drives right" << std::endl;
        } else if (direction == 1) {
            x -= 2;
            std::cout << name << " drives left" << std::endl;
        } else {
            std::cout << "Car can only move left/right!" << std::endl;
        }
    }
};

class Boat : virtual public Transport {
protected:
    int propellers;

public:
    Boat()
    {
        propellers = 2;
        name = "Boat";
    }

    void move(int direction) override {
        if (direction == 0) {
            y += 3;
            std::cout << name << " sails forward" << std::endl;
        } else if (direction == 1) {
            y -= 3;
            std::cout << name << " sails backward" << std::endl;
        } else {
            std::cout << "Boat can only move forward/backward!" << std::endl;
        }
    }
};

class Amphibian : public Car, public Boat {
public:
    Amphibian() {
        name = "Amphibian";
        Car::wheels = 6;
        Boat::propellers = 1;
    }

    void move(int direction) override {
        if (direction == 0) {
            x += 2;
            std::cout << name << " drives right on land" << std::endl;
        } else if (direction == 1) {
            x -= 2;
            std::cout << name << " drives left on land" << std::endl;
        } else if (direction == 2) {
            y += 2;
            std::cout << name << " sails forward on water" << std::endl;
        } else if (direction == 3) {
            y -= 2;
            std::cout << name << " sails backward on water" << std::endl;
        } else {
            std::cout << "Invalid direction!" << std::endl;
        }
    }
};

int main() {
    std::cout << "Car" << std::endl;
    Car car;
    car.move(0);
    car.move(1);
    car.printPosition();

    std::cout << "\nBoat" << std::endl;
    Boat boat;
    boat.move(0);
    boat.move(1);
    boat.printPosition();

    std::cout << "\nAmphibian" << std::endl;
    Amphibian amph;
    amph.move(0);
    amph.move(2);
    amph.move(1);
    amph.move(3);
    amph.printPosition();
}
