#include <iostream>

using namespace std;
// Multilevel inheritance  

// base class 01
class Animal{
	protected :
		string color , name;
		
		public :
		void Insert(string color, string name){
			this -> color = color ;
			this -> name = name ;
			
		}
		void Display(){
			cout << name <<" Have color " << color <<endl;
		}	
};

class Bird: public Animal{
	protected:
		bool fly;
		public :
			void check(){
				if(fly == true){
					cout <<" can fly	" << endl;
				}
				else{
					cout <<" cannot fly" <<endl;
				}
			}
};

// derived class
class Butterfly: public Bird{
	public :
		void Info(string color , string name, bool fly){
			Insert(color, name);
			this -> fly = fly;
		}
		void show(){
			Display();
			check();
		}
};


int main(){
	
	Butterfly ani1;
	ani1.Info("Blue" , "Butterfly", true);
	ani1.show();
	
	return 0;
}