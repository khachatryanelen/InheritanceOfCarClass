#include <iostream>
#include <string>
#include "Engine.h"

Engine::Engine() : running(false) {}
Engine::Engine(bool run) : running(run){}
Engine& Engine::operator =(const Engine& other){
    if(this!=&other){
        this->running=other.running;
    }
    return *this;
}
Engine::~Engine(){}
bool Engine::getTheState(){
    return running;
}
void Engine::setRunning(bool run) const{
    running=run;
}
void Engine::startRunning(){
    std::cout<<"Engine is running. "<<std::endl;
    running=true;
}
void Engine::stopRunning(){
    std::cout<<"Engine is stopped. "<<std::endl;
    running=false;
}