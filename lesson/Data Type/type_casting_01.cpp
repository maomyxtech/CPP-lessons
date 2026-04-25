#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
	// Type Casting 
	int a = 5;
	float b = a; // 5.000000
	float c = (float)a / 4; // 5.000000/4
	float d = a/4; // 5/4
	
	cout <<fixed << setprecision(2);
	cout << "A is " << a << endl;
	cout << "B is " << b << endl;
	cout << "C is " << c << endl;
	cout << "d is " << d << endl;
	

	
	return 0;
}