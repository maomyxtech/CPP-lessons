#include <iostream>
using namespace std;

int main(){
    system("cls");
   
    cout << "Hello \0 world!\n";
    
    int v = 12;
    float n = 33.3;
    char c = 'A';
    bool b = true;

    cout << "\rInt value   :" << v <<endl;
    cout << "float value   :" << n <<endl;
    cout << "char value    :" << c <<endl;
    cout << "boolean value :" << b <<endl;


    return 0;
}