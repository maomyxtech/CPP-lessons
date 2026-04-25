#include <iostream>

using namespace std;
int main()
{
	int value[2] = {1,2};
	int num[] = {3,6,9,11,};
	
	for (int i = 0 ; i <= 4; i++)
	{
		cout <<" Num[" << i <<"] = " << num[i] <<endl;
		
	}
	cout <<"\n\n";
	cout << " Size Of num is::" << sizeof(num) <<"byte" <<endl;
	cout << " Size of int is::" << sizeof(int) <<"byte" << endl;
	cout <<"\n\n";
	
	for (int i = 0; i<(sizeof(num)/sizeof(int)); i++)
	{
		cout << " Size Of num is::" << num[i] <<"byte" <<endl;
	}
		
	
	
	return 0;
}