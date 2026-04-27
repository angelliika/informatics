#include <iostream>
#include <string>
#include <sstream>

class Transport {
protected:
    std::string name;
    int x, y;

public:
    Transport(std::string name_ = "Transport", int x_ = 0, int y_ = 0)
        : name(name_), x(x_), y(y_) {}  // инициализация полей

    virtual ~Transport() {}  // виртуальный деструктор

    virtual void move(int direction) = 0;  // чисто виртуальный метод

    int getX() const { return x; }  // геттеры
    int getY() const { return y; }
    std::string getName() const { return name; }

    virtual bool operator==(const Transport& other) const {  // сравнение объектов
        return (name == other.name && x == other.x && y == other.y);
    }

    friend std::ostream& operator<<(std::ostream& os, const Transport& t) {  // вывод в поток
        os << t.name << " position: (" << t.x << "," << t.y << ")";
        return os;
    }

    void printPosition() const {
        std::cout << *this << std::endl;
    }
};

class Car : virtual public Transport {
protected:
    int wheels;

public:
    Car(std::string name_ = "Car", int x_ = 0, int y_ = 0, int wheels_ = 4)
        : Transport(name_, x_, y_), wheels(wheels_) {}  // список инициализации

    void move(int direction) override {  // движение по горизонтали
        if (direction == 0) { x += 2; std::cout << name << " drives right" << std::endl; }
        else if (direction == 1) { x -= 2; std::cout << name << " drives left" << std::endl; }
        else { std::cout << "Car can only move left/right!" << std::endl; }
    }

    bool operator==(const Car& other) const {  // сравнение с учётом колёс
        return (name == other.name && x == other.x && y == other.y && wheels == other.wheels);
    }

    int getWheels() const { return wheels; }  // геттер

    friend std::ostream& operator<<(std::ostream& os, const Car& c) {  // вывод машины
        os << static_cast<const Transport&>(c) << " wheels: " << c.wheels;
        return os;
    }
};

class Boat : virtual public Transport {
protected:
    int propellers;

public:
    Boat(std::string name_ = "Boat", int x_ = 0, int y_ = 0, int propellers_ = 2)
        : Transport(name_, x_, y_), propellers(propellers_) {}  // список инициализации

    void move(int direction) override {  // движение по вертикали
        if (direction == 0) { y += 3; std::cout << name << " sails forward" << std::endl; }
        else if (direction == 1) { y -= 3; std::cout << name << " sails backward" << std::endl; }
        else { std::cout << "Boat can only move forward/backward!" << std::endl; }
    }

    bool operator==(const Boat& other) const {  // сравнение с учётом винтов
        return (name == other.name && x == other.x && y == other.y && propellers == other.propellers);
    }

    int getPropellers() const { return propellers; }  // геттер

    friend std::ostream& operator<<(std::ostream& os, const Boat& b) {  // вывод лодки
        os << static_cast<const Transport&>(b) << " propellers: " << b.propellers;
        return os;
    }
};

class Amphibian : public Car, public Boat {
public:
    Amphibian(std::string name_ = "Amphibian", int x_ = 0, int y_ = 0)
        : Transport(name_, x_, y_), Car(name_, x_, y_, 6), Boat(name_, x_, y_, 1) {}  // виртуальное наследование

    void move(int direction) override {  // 4 направления: 0,1 - земля; 2,3 - вода
        if (direction == 0) { x += 2; std::cout << name << " drives right on land" << std::endl; }
        else if (direction == 1) { x -= 2; std::cout << name << " drives left on land" << std::endl; }
        else if (direction == 2) { y += 2; std::cout << name << " sails forward on water" << std::endl; }
        else if (direction == 3) { y -= 2; std::cout << name << " sails backward on water" << std::endl; }
        else { std::cout << "Invalid direction!" << std::endl; }
    }

    friend std::ostream& operator<<(std::ostream& os, const Amphibian& a) {  // вывод амфибии
        os << static_cast<const Transport&>(a) << " wheels: " << a.getWheels() << " propellers: " << a.getPropellers();
        return os;
    }
};

int main() {
    std::cout << "=== L05: Inicializaciya, operatory, potoki ===" << std::endl;

    std::cout << "\n[Car]\n";
    Car car("Sports Car", 0, 0, 4);
    std::cout << car << std::endl;

    std::cout << "\n[Boat]\n";
    Boat boat("Speed Boat", 0, 0, 3);
    std::cout << boat << std::endl;

    std::cout << "\n[Amphibian]\n";
    Amphibian amph("Amphibious Vehicle", 0, 0);
    std::cout << amph << std::endl;

    std::cout << "\n Operator \n";
    Car car1("Car", 5, 10, 4), car2("Car", 5, 10, 4), car3("Car", 0, 0, 4);
    std::cout << "car1 == car2: " << (car1 == car2 ? "TRUE (odinakovye)" : "FALSE") << std::endl;
    std::cout << "car1 == car3: " << (car1 == car3 ? "TRUE" : "FALSE (raznye koordinaty)") << std::endl;

    std::cout << "\n Dvizhenie \n";
    car.move(0); car.move(1); std::cout << car << std::endl;
    boat.move(0); boat.move(1); std::cout << boat << std::endl;
    amph.move(0); amph.move(2); amph.move(1); amph.move(3); std::cout << amph << std::endl;

    std::cout << "\n Potoki \n";
    std::ostringstream oss; oss << car;  // polimorfizm potokov
    std::cout << "ostringstream: " << oss.str() << std::endl;

    std::cout << "\n Vse testy zaversheny " << std::endl;

    return 0;
}
