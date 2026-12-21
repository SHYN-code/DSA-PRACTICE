#include <iostream>

class Stove{
    private:                        //*means hidden
        int temperature = 0;
    public:
    Stove(int temperature){
        setTemperature(temperature);
    }

    int getTemperature(){
        return temperature;
    }
    void setTemperature(int temperature){
        if(temperature < 0){
            this->temperature = 0;
        }else if(temperature >= 10){
            this->temperature = 10;
        }else{
        this->temperature = temperature;
        }
    }
    
};


int main()
{
    //! Abstraction = hiding unnecessary data from outside a class
    //* getter = function that makes a private attribute READABLE
    //* setter = funvtion that makes a private attributes WRITABLE

    Stove stove(0);

    // stove.temperature = 1000000;
    stove.setTemperature(100000);


    std::cout << "The temperature setting is " << stove.getTemperature();

    return 0;
}