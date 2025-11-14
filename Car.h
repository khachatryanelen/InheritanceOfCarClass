#ifndef CAR_H
#define CAR_H

#include <string>
#include "Engine.h"

class Car{
    protected:
        Engine m_engine;
        std::string m_model;
    public:
    Car(const std::string& model,bool running);
    Car(const Car& other);
    Car& operator =(const Car& other);
    ~Car();
    std::string getModel() const;
    void startCar();
    void stopCar();
};

class Toyota : public Car {
public:
    Toyota(const std::string& model,bool running);
};

class Ford : public Car {
public:
    Ford(const std::string& model,bool running);
};

class BMW : public Car {
public:
    BMW(const std::string& model,bool running);
};


#endif // CAR_H