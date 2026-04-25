#include <iostream>

using namespace std;


int main()
{
	// Using Pointer
	
	 
	// Variable : store data
	// Pointer : store address
	
	
	// datatype *pionter_name;
	//-------------------------
	//  Create variable 
		
	int value = 10;
	int num = 10;
	
	cout <<"Value is " << value <<endl;
	cout <<"address of value is " << &value <<endl;
	cout <<"value of num" << num << endl;
	cout <<"address of num " << &num <<endl;	
	cout <<"\n\n";
	
	
	// Create Pointer  style 01
	
	int n = 4;  // Create variable of  pointer
	int * pointers ;
	//	pointers = 4; // error, cuz pointer store address but we
		pointers = &n; 
		
	cout << "address of pointer is " << pointers << endl;
	cout << "value of pointer is " << *pointers << endl;
	
	
	// ----------------------------------------------------
	// style 02
	
	int *number; // create
		*number = 3; //  store data
	// show data 	// Pointer is get address from variable value -------- 
	cout << "address of number is " << number << endl;
	cout << "value of number is " << *number << endl;
	return 0;
}