#include <iostream>

using namespace std;

class Info {
public:
    int age;
    int id;
    
    // Default constructor
    Info() {
        cout << "Default constructor" << endl;
        age = 0;  // Initialize to avoid garbage
        id = 0;
    }
    
    // Parameterized constructor
    Info(int age) {
        this->age = age;
        this->id = 0;  // Default id
    }
    
    // Copy constructor
    Info(const Info & info) {
        this->age = info.age;
        this->id = info.id;  // Now copies id too
    }
};

int main() {
    Info info;          // Calls default constructor
    info.age = 16;      // Set age
    info.id = 123;      // Set id
    cout << "Age is " << info.age << ", ID is " << info.id << endl;
    
    Info info1;         // Corrected: Create another Info object
    info.age = 17;      // Update original info's age
    cout << "Updated age is " << info.age << endl;
    
    // Demonstrate copy constructor
    Info info2 = info;  // Copies info to info2
    cout << "Copied age: " << info2.age << ", Copied ID: " << info2.id << endl;
    
    return 0;
}
