#include <iostream>


using namespace std;
// base class person

class Person{
	protected:
		int id ;
		string name, gender;
	
	public :
		void Insert( string name , string gender ,int id = 0){
			this -> id  = id ;
			this -> name = name ;
			this -> gender = gender;
			
		}
		
		void Display(){
			
			cout <<"Id is " << id <<endl;
			cout <<"Name is " << name <<endl;
			cout <<"Gender is " << gender <<endl;	
		}
		
};
class Teacher : public Person{
	protected:
		string subject;
	
	public :
		
		void InsertTeacher(string name , string gender , string subject){
			Insert(name, gender);			 
			this -> subject = subject;
		}
		
		void show(){
			cout <<"Name is " << name <<endl;
			cout <<"Gender is " << gender <<endl;
			cout <<"Subject is " << subject <<endl;
		} 	
};

// derived class 02
class Student : public Person{
	protected :
		float score;
	
	public :
		void InsertStudent(int id , string name, string gender, float score){
			Insert(id, name, gender);
			this -> score = score;			
		}
		DisplayStudent(){
			Display();
			cout << "Score is " << score <<endl;
		}
		
		
};
// derived class 
class Result: public Teacher, public Student{
	public :
		void Grade(){
			if(score <= 0 && score => 100){
				if(score >= 90 && score <= 100){
					cout <<"Grade A" << endl;
				}
				else if(score >= 80 && score <= 90){
					cout <<"Grade B " << endl;
 				}
 				else if(score >= 70 && score <= 80){
 					cout <<"Grade C" << endl;
				 }
				else if(score >= 60 && score << 70){
					cout <<"Grade D " <<endl;
				}
				else if(score >=50 && score <= 60){
					cout <<"Grade E" <<endl;
				}
				else{
					cout <<"Grade F" <<endl;
				}
			}
			else{
				cout << "Evalid input!!!" <<endl;
			}
		}
};
int main(){
	
	Result s1;
	s1.InsertStudent(001, "None" , "male", 90);
	s1.DisplayStudent();
	
	Teacher t1;
	t1.InsertTeacher("Ant" , "Female" , "Cpp" 0);
	t1.show();
	t1.Display();
	
	
	return 0;
}