#include <iostream>

using namespace std;
int main()
{
	// ternary operators
	// boolean expresion :: True & False
	
	int num1 = 5 , num2 = 8;
	
	bool result = (num1 < num2);
	
 int value = result?num1: num2;
	cout << "Result::" << value <<endl;
	

	int store = (num1 < num2)? num2:num1;
	cout << "Store :: "<< store <<endl;
	
	return 0;
}