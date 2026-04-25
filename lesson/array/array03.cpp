#include <iostream>
#include <limits>
#include <cstdio>
using namespace std;
int main()
{
	int num;
	cout <<" Enter number of student to input info::";
	cin  >> num;
	
	int id[num];
	string name[num];
	char gender[num];
	
	for (int i = 0 ; i < num ; i++)
	{
		cout <<"==============Input ============\n";
		cout << "Enter Id ::"; cin >> id[i];
		cout << "Enter name::"; cin >> name[i]; fflush(stdin); cin.clear();
		
		cout << "Enter gender ::"; cin >> gender[i];
			
	}
	//output
	for (int i = 0; i < num ; i++)
	{
		cout <<"===============Output============\n";
		cout << "Id is :" << id[i]<< endl;
		cout << "Name is :" << name[i] << endl;
		cout << "Gender is :" << gender[i] << endl;
		
	}
	
	
	
	
	return 0;
}