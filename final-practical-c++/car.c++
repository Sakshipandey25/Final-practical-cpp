#include<iostream>
using namespace std;

class Car{
    protected:
    string model;
    int year;
    int speed;

    public:
    void setCarData(string model, int year, int speed ) {
        this->model = model;
        this->year = year;
        this->speed = speed;
    }

    void getCarData() {
        cout << "Enter your Car Model name: " << this->model << endl;
        cout << "Enter your Car Year name: " << this->year << endl;
        cout << "Enter your Car Speed name: " << this->speed << endl;
    }
};

int main() {
    Car c1;
    
    c1.setCarData("xyz", 2024, 25);
    c1.getCarData();
    return 0;
}