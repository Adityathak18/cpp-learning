#include <iostream>
using namespace std;

// Creating a class
class Student {
public:
    string name;
    int age;

    // Member function
    void display() {
        cout << "Student Name: " << name << endl;
        cout << "Student Age: " << age << endl;
    }
};

int main() {

    // Creating an object
    Student s1;

    // Assigning values
    s1.name = "Adii";
    s1.age = 20;

    // Calling member function
    s1.display();

    return 0;
}