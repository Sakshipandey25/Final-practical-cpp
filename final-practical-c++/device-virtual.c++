#include<iostream>
#include<vector>
using namespace std;

class Device{
    protected:
    string brand;
    float powerConsumption;

     public:
       Device(string brand, float powerConsumption ) {
        this->brand = brand;
        this->powerConsumption = powerConsumption;
    }

    virtual void calculateDiscount() = 0;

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
    vector<Device*> d1;
    return 0;
}