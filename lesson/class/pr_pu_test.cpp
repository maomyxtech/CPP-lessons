#include <iostream>
using namespace std;

class Person {
private:
    string name, gender;
    int id;

public:
	
    // Constructor
    Person( int id,string name, string gender) {       
        this->id = id;
        this->name = name;
        this->gender = gender;
    }

	// Setter methods
    void setName(string name) {
        this->name = name; 
//    	data member and parameter 
	}
	 
    void setGender(string gender){
    	this->gender = gender;
	}

    void setId(int id) {
        this-> id = id;
    }

    // Getter methods
    string getName() {
        return name;
    }
    int getId() {
        return id;
    }

    string getGender() {
        return gender;
    }

    // Display method
    void displays() {
        cout << "ID :: " << id << endl;
        cout << "Name :: " << name << endl;
        cout << "Gender :: " << gender << endl;
    }
};

int main() {
	
    Person per1(5775, "Mao My", "Male");
    per1.displays();
	
	cout <<"\n-------------Person 02-----------------"<<endl;
    Person per2(5777, "None", "Unknown");
    per2.displays();

    return 0;
}