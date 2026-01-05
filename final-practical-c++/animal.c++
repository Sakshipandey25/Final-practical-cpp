#include<iostream>
#include<vector>
using namespace std;

class Animal{
    private:
    string color;
    int age;

    public:
    Animal() {

    }
    Animal(string color, int age){
        this->color = color;
        this->age = age;
    }
    
    virtual void makeSound() = 0;
    virtual void move() = 0;

    virtual ~Animal() {}
};

class Lion : Animal {
    public:
    string walk;
    Lion(string color, int age, string walk)
    : Animal(color, age) {
       this->walk = walk;
    }
     void makeSound() {
            cout << "lion make sound by roaring!" << endl;
        }
     
     void move() {
        cout << "lion move very slowly" << endl;
     }   
};

class Fish : Animal {
    public:
    string swim;
    Fish(string color, int age, string swim)
    : Animal(color, age) {
       this->swim = swim;
    }
     void makeSound() {
            cout << "Fish doesn't make sound!" << endl;
        }
     
     void move() {
        cout << "Fish swim in the water" << endl;
     }   
};
int main() {
    vector<Animal*> a1;
    return 0;
}