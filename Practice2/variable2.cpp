#include <iostream>

using namespace std;
int main()
{
    system("cls");

    int v;
    float n;
    char c;
    bool b;

    // const int 
    const int day = 24;

    //input
    cout <<" Enter int value   : "; cin >> v ;
    cout <<" Enter float value : "; cin >> n ;
    cout <<" Enter char value  : "; cin >> c ;
    cout <<" Enter bool value  : "; cin >> b ;
    cout <<" Enter bool value  : "; cin >> day ;
    // output 


    cout <<"=========================\n";
    cout << "Int value     :" << v <<endl;
    cout << "float value   :" << n <<endl;
    cout << "char value    :" << c <<endl;
    cout << "boolean value :" << b <<endl;
    cout << "boolean value :" << day <<endl;

    
  
    return 0;
}