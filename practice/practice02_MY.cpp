#include <iostream>

using namespace std;
int main()
{
	int year;
	cout <<"input year:"; cin >> year;
	
	if ((year % 4 == 0 && year % 100 != 0 ) || (year % 400 == 0) ){
			cout << year << " is a lead year." <<endl;
	}else{
		cout << year <<" is not lead year." <<endl;
	}
	
	
	return 0;
}