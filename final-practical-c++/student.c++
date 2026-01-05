#include<iostream>
using namespace std;


class Student{
    private:
    string name;
    int rollNumber;

    public:
    
     Student() {

     }

     Student(string name, int rollNumber) {
        this->name = name;
        this->rollNumber = rollNumber;
     }

     void displayStudentdata(string name, int rollNumber) {
        cout << "Enter the name of the student:" << this->name << endl;
        cout << "Enter the roll number of the student:" << this->rollNumber << endl;
     }
};
int main() {
    Student stu[7];
    int idx;
    string name;
    int rollNumber;

     cout << "Enter the name of the student:";
     getline(cin, name);
     cout << "Enter the roll number of the student:";
     cin >> rollNumber;

     stu[idx];

     for (int i=0; i <= 7; i++) {
        stu[idx].displayStudentdata(name, rollNumber);
        idx++;
     }
    return 0;
}