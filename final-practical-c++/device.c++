#include<iostream>
using namespace std;

class Device{
    protected:
    string brand;
    float powerConsumption;

     public:
     Device() {

     }
     
       Device(string brand, float powerConsumption ) {
        this->brand = brand;
        this->powerConsumption = powerConsumption;
    }

    void getDeviceData() {
        cout << "Enter your Devices' Brand:" << this->brand << endl;
        cout << "Enter your devices' Power Consumption:" << this->powerConsumption << endl;
    }
};

class Laptop : public Device {
    public:
    Laptop(string brand, float powerConsumption)
    : Device(brand, powerConsumption ) {

    }

};

class Smartphone : public Device {
    public:
    Smartphone(string brand, float powerConsumption)
    : Device(brand, powerConsumption ) {

    }
};
int main() {
    Device d1;
    return 0;
}