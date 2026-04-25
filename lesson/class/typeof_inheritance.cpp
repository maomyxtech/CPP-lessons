#include <iostream>

using namespace std;

class Person{
//	we have data members (int id , name ) is protected
	protected :
		int id;
		string name;
	
};
class Student :public Person{
	public :
		
		void Display(){
			cout << "Id is :" << id <<endl;
			cout << "Name is " << name <<endl;
		}
		
		void Insert (int id , string name){
			this -> id = id;
			this -> name = name;
		}
};
int main(){
	Student s1;
	s1.Insert(122, "Mao My");
	
	s1.Display();
	
	return 0;
}