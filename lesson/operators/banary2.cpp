	#include <iostream>

using namespace std;
int main ()
{
 
	int val1, val2;
	
	// input 
	cout << "Enter value 1: "; cin >> val1; fflush(stdin) ; cin.clear();
	cout << "Enter value 2: "; cin >> val2; fflush(stdin) ; cin.clear();
		int vis = val1 / val2;
		int multi = val1 * val2;
			
	float num1, num2;
	int vis2;
					vis2 = num1 / num2;
				 

//output

	cout << "result  is:" <<  multi << "\n";	
	cout << "result :" << vis << "\n";				 
	cout << "result :"<< vis2 << endl;
	
	
	
	
	return 0;
}