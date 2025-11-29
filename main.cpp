#include <iostream>
#include <string>
using namespace std;
class Transport {
private:
    int speed;
    int capacity;
public:
    Transport(int speed, int capacity)
        : speed(speed), capacity(capacity) {}
    virtual ~Transport() = default;
    virtual string move() const = 0;
    int getSpeed() const { return speed; }
    int getCapacity() const { return capacity; }
};
class LandTransport : public Transport {
public:
    LandTransport(int speed, int capacity)
        : Transport(speed, capacity) {}

    string move() const override {
        return "Едет по земле";
    }
};
class WaterTransport : public Transport {
public:
    WaterTransport(int speed, int capacity)
        : Transport(speed, capacity) {}

    string move() const override {
        return "Движется по воде";
    }
};
class AirTransport : public Transport {
public:
    AirTransport(int speed, int capacity)
        : Transport(speed, capacity) {}

    string move() const override {
        return "Летит в воздухе";
    }
};
class Auto : public LandTransport {
public:
    Auto(int speed, int capacity)
        : LandTransport(speed, capacity) {}
};

class Railway : public LandTransport {
public:
    Railway(int speed, int capacity)
        : LandTransport(speed, capacity) {}
};

class HorseDrawn : public LandTransport {
public:
    HorseDrawn(int speed, int capacity)
        : LandTransport(speed, capacity) {}
};
class Tanker : public WaterTransport {
public:
    Tanker(int speed, int capacity)
        : WaterTransport(speed, capacity) {}
};
class Boat : public WaterTransport {
public:
    Boat(int speed, int capacity)
        : WaterTransport(speed, capacity) {}
};
class MotorShip : public WaterTransport {
public:
    MotorShip(int speed, int capacity)
        : WaterTransport(speed, capacity) {}
};
class Airplane : public AirTransport {
public:
    Airplane(int speed, int capacity)
        : AirTransport(speed, capacity) {}
};

class Helicopter : public AirTransport {
public:
    Helicopter(int speed, int capacity)
        : AirTransport(speed, capacity) {}
};

class Airship : public AirTransport {
public:
    Airship(int speed, int capacity)
        : AirTransport(speed, capacity) {}
};
int main() {
    Transport* t = new Helicopter(250, 1200);
    cout << t->move() << endl;
    cout << "Speed: "    << t->getSpeed()    << endl;
    cout << "Capacity: " << t->getCapacity() << endl;
    return 0;
}
