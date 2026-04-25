#include <iostream>

using namespace std;

// polymorshim
//Overloading fuction (

class Person{
	protected:
		
		int id;
		string name;
		
	public :
		virtual void Insert(int id , string name){
			this -> id = id ;
			this -> name = name;			
		}
		virtual void Display(){
			cout << "Id is " << id <<endl;
			cout << "Name is " << name <<endl;
		}
};

// 
class Teacher : public Person{
		
		
};


int main(){
	
	
	
	return 0;
}