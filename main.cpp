#include <iostream>
#include "Car.h"

int main() {
    Car c("Toyota", false);
    
    Toyota t("Toyota", false);
    Ford f("Ford", true);
    BMW b("BMW", false);

    t.startCar();
    f.startCar();
    b.startCar();


    return 0;
}
