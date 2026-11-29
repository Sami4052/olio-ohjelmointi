#ifndef CAR_H
#define CAR_H

#include <string>
#include "engine.h"
#include "wheel.h"

class Car
{
public:
    Car();
    Car(std::string m, std::string b);

    void setEngine();
    void setWheels();

    std::string getModel() const;
    void setModel(std::string m);
    std::string getBrand() const;
    void setBrand(std::string b);

    void printDetails() const;

private:
    Engine objEngine;
    Wheel objWheel1;
    Wheel objWheel2;
    Wheel objWheel3;
    Wheel objWheel4;
    std::string model;
    std::string brand;
};

#endif // CAR_H
