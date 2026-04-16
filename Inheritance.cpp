#include <iostream>
using namespace std;

class Vehicle {
protected:
    string brand;
    int year;
    double speed;

public:
    void setDetails(string b, int y) {
        brand = b;
        year = y;
        speed = 0;
    }

    void startEngine() {
        cout << brand << " engine started" << endl;
    }

    void stopEngine() {
        cout << brand << " engine stopped" << endl;
        speed = 0;
    }

    void accelerate() {
        speed += 10;
        cout << brand << " speed: " << speed << " km/h" << endl;
    }
};

class Car : public Vehicle {
private:
    int doors;
    string fuelType;

public:
    void setCarDetails(int d, string f) {
        doors = d;
        fuelType = f;
    }

    void openTrunk() {
        cout << brand << " trunk opened" << endl;
    }

    void playMusic() {
        cout << "Playing music in " << brand << endl;
    }
};

class Motorcycle : public Vehicle {
private:
    bool hasSidecar;

public:
    void setBikeDetails(bool sidecar) {
        hasSidecar = sidecar;
    }

    void wheelie() {
        if (!hasSidecar) {
            cout << brand << " doing a wheelie!" << endl;
        } else {
            cout << "Can't do wheelie with sidecar" << endl;
        }
    }
};

int main() {

    Car myCar;
    myCar.setDetails("Tesla", 2024);
    myCar.setCarDetails(4, "Electric");

    myCar.startEngine();
    myCar.accelerate();
    myCar.playMusic();
    myCar.openTrunk();
    myCar.stopEngine();

    cout << "\n--- Motorcycle ---" << endl;

    Motorcycle myBike;
    myBike.setDetails("Harley Davidson", 2023);
    myBike.setBikeDetails(false);

    myBike.startEngine();
    myBike.accelerate();
    myBike.wheelie();
    myBike.stopEngine();

    return 0;
}
