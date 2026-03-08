#include <iostream>
using namespace std;

// Define a class named MyClass
class Student {
public: 
    int rollno;
    // Default constructor
    /*MyClass() {
        cout << "Constructor called: Object created." << endl;
    }

    // Destructor
    ~MyClass() {
        cout << "Destructor called: Object destroyed." << endl;
    }

    // A simple member function
    void displayMessage() {
        cout << "Hello from MyClass!" << endl;
    }*/
};

int main() {
    // Create an object of MyClass
    Student obj;

    obj.rollno=12;

    cout << obj.rollno << endl;
    // // Call a member function
    // obj.displayMessage();

    // Destructor will be called automatically when obj goes out of scope
    return 0;
}
