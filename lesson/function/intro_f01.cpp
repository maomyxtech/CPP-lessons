#include <iostream>

using namespace std;
// Globals
// Create functions

// return type function

int sum()// none parameter
{
	// create variables
	int a = 5 , b = 4;
	return a + b ;
}
int sum2(int a , int b)// with parameter
{
	return a + b;
}

int main()// build in func
{
	// call function to use
	cout << "Sum is " << sum() <<endl;
	int num1 = 4 , num2 = 3;
	
	cout << "Sum is " << sum2(num1 , num2) <<endl; // (argument , argument)
	
	
	
		
	return 0;
}