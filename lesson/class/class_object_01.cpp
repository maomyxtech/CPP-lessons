#include<iostream>
using namespace std;
// create public class
class Person{
	// assecc modifier  or method
	// (public , private,protected)
	public:
	// data members or variables
		int id;
		string name,gender;
		
	public:
		
		void Display()
		{
			cout << "id is " << id << endl;
			cout << "Name is " << name << endl;
			cout << "Gender is " << gender << endl;
		}
	
};

// create object from class Person
Person per;

int main()
{
	// access data from class Person to use
	per.id = 1;
	per.name = "Vanna";
	per.gender = "male";
	
	per.Display();
//	cout << "Id is " << per.id << endl;
//	cout <<  "Name is " << per.name << endl;
//	cout << "Gender is " << per.gender << endl;
	
	return 0;
}