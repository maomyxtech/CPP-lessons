#include <iostream>

using namespace std;
int main()
{
	
	int num;
	
	start:
		system("cls");
	cout << "Enter number :"; cin >> num;fflush(stdin); cin.clear();
	
	if (num % 2 == 0)
	{
		cout << "Is even: " << num << endl;

	}
	else{
		cout << "Is odd : " << num << endl; 
	}

	goto start;

	
	return 0;
} 