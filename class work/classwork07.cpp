#include <iostream>

using namespace std;
class Employee{
	protected:
		string id, name;
		double salary;
		
	public:
	 	
		 Employee(string id , string name , double salary)
	{
		this -> id = id ;
		this -> name = name ;
		this -> salary = salary;
	}
		void ShowInfo(){
			cout << "Employee ID ::" << id <<endl;
			cout << "Name ::" <<name <<  endl;
			cout << "Salary :: $" <<  salary <<endl;			
		}
};
class Manager : public Employee{
	private :
		string department;
		double bonus;
	
	public :
		Manager(string id, string name, double salary, string department, double bonus)
		
        : Employee(id, name, salary) {  // This calls the Employee constructor
        
        this->department = department;
        this->bonus = bonus;
        
    	}
		void ShowManagerInfo(){
			ShowInfo();
			cout << "Department ::" << department <<endl;
			cout << "Bonus :: $" << bonus <<endl;
		}
};

int main (){
	
	Manager Emp1("E101", "Moana", 1500 , "HR" , 300  );
	
	Emp1.ShowManagerInfo();

	return 0;
}