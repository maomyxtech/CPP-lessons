#include <iostream>
using namespace std;

class Hotel {
public:
    string location;
    int bedrooms;
    float price;
    bool isForsale;

    void data() {
        cout << "Enter Location: ";
        cin >> location;
        cout << "Enter Bedrooms: ";
        cin >> bedrooms;
        cout << "Enter Price: ";
        cin >> price;
    }

    void Setstatus(bool status) {
        this->isForsale = status;
    }

    bool Getstatus() {
        return isForsale;
    }

    void markAsSold() {
        cout << "Marking House as sold..." << endl;
        isForsale = false; // corrected variable name
    }

    void display() {
    	cout << "---------House For Sale"
        cout << "Location: " << location << endl;
        cout << "Bedrooms: " << bedrooms << endl;
        cout << "Price: " << price << endl;
        cout << "Status: " << (isForsale ? "For Sale" : "Sold") << endl;
    }
};

int main() {
    Hotel h1;
    h1.data();

    bool status;
    cout << "Enter status (1 for sale, 0 for sold): ";
    cin >> status;
    h1.Setstatus(status); // properly set status

    h1.display();
	
	
    return 0;
}