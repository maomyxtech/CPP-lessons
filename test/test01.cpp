#include <iostream>
#include <iomanip>
using namespace std;

class Products {
protected:
    int code, qty;
    float total, price;
    string name, expired;

public:
    Products(int code = 0, int qty = 0, float price = 0.0, string name = "", string expired = "") {
        this->code = code;
        this->qty = qty;
        this->price = price;
        this->name = name;
        this->expired = expired;
    }

    int getCode() const { 
		return code;
	}
    int getqty() {
	 	return qty;
	 }
    float getPrice() { 
		return price;
	 }
    string getName() { 
		return name;
	 }
    string getExpired()  {
		return expired; 
	 }

    void Show() {
        cout << left << setw(10) << code
             << setw(15) << name
             << setw(10) << price
             << setw(10) << qty
             << setw(15) << price * qty
             << expired << endl;
    }

    void buy(int amount) {
        if (amount <= 0) {
            cout << "??  Warning: Quantity must be greater than 0.\n";
        } else if (amount > qty) {
            cout << "??  Warning: Not enough stock. Available: " << qty << "\n";
        } else {
            qty -= amount;
            cout << "? You bought " << amount << " " << name
                 << ". Remaining stock: " << qty << "\n";
        }
    }
};

Products p1[100];

int main() {
    p1[0] = Products(1001, 50, 0.5, "Coca", "20/09/2029");
    p1[1] = Products(1002, 100, 5, "Milk", "20/09/2027");
    p1[2] = Products(1003, 150, 0.25, "Water", "20/09/2029");

    cout << "BARCODE   PRO_NAME       PRICE     QTY       TOTAL_PRICE     EXPIRED\n";
    for (int i = 0; i < 3; i++) {
        p1[i].Show();
    }

    int Find;
    bool validBarcode = false;
    int productIndex = -1;

   
    do {
        cout << "\nInput product barcode you want to buy: ";
        cin >> Find;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "??  Warning: Please enter a valid numeric barcode.\n";
            continue;
        }

        for (int i = 0; i < 3; i++) {
            if (p1[i].getCode() == Find) {
                validBarcode = true;
                productIndex = i;
                break;
            }
        }

        if (!validBarcode) {
            cout << "??  Warning: Invalid barcode. Product not found.\n";
        }

    } while (!validBarcode);

  
    int dok;
    bool validQty = false;
    do {
        cout << "How many qty do you want to buy? ";
        cin >> dok;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "??  Warning: Please enter a valid numeric quantity.\n";
            continue;
        }

        if (dok <= 0) {
            cout << "??  Warning: Quantity must be greater than 0.\n";
        } else if (dok > p1[productIndex].getqty()) {
            cout << "??  Warning: Not enough stock. Available: " << p1[productIndex].getqty() << "\n";
        } else {
            validQty = true;
        }

    } while (!validQty);

  
    p1[productIndex].buy(dok);

    cout << "\n\t\tUPDATED STOCK\n";
    cout << "BARCODE   PRO_NAME       PRICE     QTY       TOTAL_PRICE     EXPIRED\n";
    for (int i = 0; i < 3; i++) {
        p1[i].Show();
    }

    return 0;
}