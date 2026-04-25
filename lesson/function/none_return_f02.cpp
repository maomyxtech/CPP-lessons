#include <iostream>
#include <conio.h>


using namespace std;


// using none type function no parameter

void Insert(int Id, string Name , string Gender)
{
	cout <<"Id is ::" << Id <<endl;
	cout <<"Name is ::" << Name <<endl;
	cout <<"Gender is ::" << Gender <<endl;
}

int main()
{
	int id;
	string name ,gender;	
	cout << "Enter id ::" ; cin >> id;	
	cout << "Enter name ::" ; cin >> name;		cin.clear(); fflush(stdin);
	cout << "Enter gender ::" ; cin >> gender;	cin.clear(); fflush(stdin);
	// call function to use
	Insert(id, name , gender);
	
		
	return 0;	
}