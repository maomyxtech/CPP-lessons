#include <iostream>

using namespace std;
int main()
{
	
	int num1 ,num2;
	
//	

start: 
	cout << "Enter number1 :"; cin >> num1;fflush(stdin); cin.clear();
	cout << "Enter number2 :"; cin >> num2;fflush(stdin); cin.clear();
//	
//	if (num % 2 == 0 )
//	{
//		cout << "Is even: " << num << endl;
//
//	}
//	else{
//		cout << "Is odd : " << num << endl; 
//	}
//	
//	goto start;


	if (num1 / num2 >= 5)
	{

		cout <<"is true" <<endl;
		
	}
	else{
		cout << "false";		
	}
	
	return 0;
} 