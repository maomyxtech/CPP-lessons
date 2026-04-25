#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
	system("cls");
	
	// using binary operators
	//(+,-,*,/,%


//	step
	cout << "5 + 6:" << (5+6)<<endl;
	cout << "10/5 :" <<(10/5)<<endl;
	
	
	int val1 = 2, val2 =4;
	float num1 = 3, num2 = 6;
	
//	step2
	int sum = val1 + val2;

	cout << "sum of val1 and val2 :" << (val1 + val2) << endl;
	
//	step3
float res = val1 +val2;
	cout << "sum of val1 and val2 :"<< sum << endl;
	cout << "sum of val1 and val2 :"<< res << endl;	
	
	
	cout << fixed <<setprecision(2);
	cout << "sum of val1 and val2 :"<< res << endl;		


	

	return 0;
}