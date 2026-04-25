#include <iostream>
#include <iomanip>

using namespace std;
int main(){
    system("cls");

    int a = 1;
    float b = 5.0000;
    float c = float(a)/ 2; // Implicit conversion from int to float
    float d = a/2;

    cout << setprecision(2);
    cout << "Value of a: " << a << endl; 
    cout << "Value of b: " << b << endl;
    cout << "Value of c (float): " << c << endl; // 0.5
    cout << "Value of d (int): " << d << endl; // 0


    return 0;
}