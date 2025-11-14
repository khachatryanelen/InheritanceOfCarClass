#include <iostream>
#include <string>
#include "Car.h"
#include "Engine.h"

    Car::Car(const std::string& model,bool running) : m_model(model), m_engine(running) {}
    Car::Car(const Car& other){
        this->m_model=other.m_model;
        this->m_engine=other.m_engine;
    }
    Car& Car::operator =(const Car& other){
        if(this!=&other){
            this->m_model=other.m_model;
            this->m_engine=other.m_engine;
        }
        return *this;
    }
    Car::~Car(){}
    std::string Car::getModel() const{
        return m_model;
    }
    void Car::startCar() {
        std::cout << "Car " << m_model << " is starting..." << std::endl;
        m_engine.startRunning();
    }
    void Car::stopCar() {
        std::cout << "Car " << m_model << " is stopping..." << std::endl;
        m_engine.stopRunning();
    }


Toyota::Toyota(const std::string& model,bool running) : Car(model,running){}
Ford::Ford(const std::string& model,bool running) : Car(model,running){}
BMW::BMW(const std::string& model,bool running) : Car(model,running){}



    
