#include <iostream>

using namespace std;
int main(){	
		// Unary opperactor
	 
	int a = 1;
	int b = ++a;
	
	cout<< "Pre increment: "<< b <<endl;
	
	int x = 1; 
	int y = x++;
	int n = y;
	cout <<"Post increment:"<< y <<endl;
	cout <<"Post increment:"<< n <<endl;
	
	
	
	return 0;
}