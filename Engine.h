#ifndef ENGINE_H
#define ENGINE_H

class Engine{
private:
    bool running;
public:
    Engine();
    Engine(bool run);
    Engine& operator =(const Engine& other);
    ~Engine();
    bool getTheState() const;
    void setRunning(bool run);
    void startRunning();
    void stopRunning();

};



#endif // ENGINE_H