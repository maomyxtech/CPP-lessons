#include <iostream> 
#include <conio.h>
using namespace std;
int main(){
	system("cls");

	// step 01
	int value ;
	cout << "Enter Value :"; 
	cin  >> value; fflush(stdin); cin.clear();
	value = value + 2;
	
	cout << "Value is :" << value <<endl;
	getch();

// 		int a =0; 
// 	(opperance)	a %= 4.5;
			
	// Step 02
int num1 , num2;
cout << "Enter num1:";
cin >> num1;fflush(stdin); cin.clear();

cout << "Enter num2:";
cin >>num2;fflush(stdin); cin.clear();


//output
cout << "Number 1 is:"<< num1 <<endl;
cout << "Number 2 is:"<< num2 <<endl;

	return 0;
}