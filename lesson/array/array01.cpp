#include <iostream>

using namespace std;


int main() 
{
	// variable
	
	int var_name;
	 	var_name = 2;
		var_name = 3; 
	
	cout <<"Var_name is " << var_name <<endl;
	
	// Create array ( array 1D )
	int arr_name[3];
	
	// when we assigh value to arr_name 
	// arr_name[index] =value
	
	arr_name[0] = 2;
	arr_name[1] = 3;
	arr_name[2] = 4;
	
	for (int i = 0; i < 2; i++)
	{
		cout <<"arr_name [" << i <<"] is " << arr_name[i] <<endl;		
	}
	
	int value [3] = {1,2,3}; // limit
	
	int num [] = {1,4,5,7,8,9}; // Unlimit
	
	for (int i = 6; i >=0 ; i--)
	{
		
		cout <<"\n\n num ["<< i <<"] is " <<num[i]<<endl;
		
	}
	
	return 0;
}