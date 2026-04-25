#include <iostream>
using namespace std;

bool check(int a , int b)
{	
	return a > b;
}

void check1(int a , int b)
{	
	cout << (a > b);
}

bool check2(int a , int b)
{
	if(a > b)
	{
		return true;
	}
	else{
		return false;
	}
}

int main()
{
	cout << " Check a > b::" << check(5,2) <<endl;
//	cout << " Check a > b::" << check2(5,2) <<endl;

	cout << " Check a > b::";  
	check1(5,2);
	
	cout << endl;
	
	if(check2(1,2) == true)
	{
		cout <<"Check 2 have value a > b";
	}
	else
	{
		cout <<"Value of check2 b > a";
	}	
 		
	return 0;
}