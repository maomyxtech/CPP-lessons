#include <iostream>
#include <conio.h>


using namespace std;

int id;
string name ,gender;
// using none type function no parameter

void Insert(int id, string name , string gender)
{
//	cout << "Enter id ::" ; cin >> id;	
//	cout << "Enter name ::" ; cin >> name;		cin.clear(); fflush(stdin);
//	cout << "Enter gender ::" ; cin >> gender;	cin.clear(); fflush(stdin);	
	
	// user input
	name = Name;
	id = Id; 
	gender = Gender;
}

//string add()
//{
//	cout << "Enter id ::" ; cin >> id;	
//	cout << "Enter name ::" ; cin >> name;		cin.clear(); fflush(stdin);
//	cout << "Enter gender ::" ; cin >> gender;	cin.clear(); fflush(stdin);	
//	
//	return "id is ::" + to_string(id) + "\tName is " + name + "\tGender" + gender ;
//}

void display()
{
	cout << "Id is ::" << id << endl;
	cout << "Name is ::" << id << endl;
	cout << "Gender is ::" << id << endl;	
}
int main()
{
	cout << "Enter id ::" ; cin >> id;	
	cout << "Enter name ::" ; cin >> name;		cin.clear(); fflush(stdin);
	cout << "Enter gender ::" ; cin >> gender;	cin.clear(); fflush(stdin);
	// call function to use
	Insert(id, name , gender);
	display();
	
	
	
//	cout << add() <<endl;
		
	return 0;	
}