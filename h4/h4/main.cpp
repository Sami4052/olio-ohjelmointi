#include "car.h"

int main()
{
    Car auto1("Corolla", "Toyota");
    auto1.setEngine();
    auto1.setWheels();
    auto1.printDetails();

    return 0;
}
