#include <iostream>

using namespace std;

class Animal{
	protected:
		string name , color;
	
	public :
		
		void Insert(string name, string color){
			this -> name = name;
			this -> color = color;
		}
		void Display(){
			cout << name <<" has color " << color <<endl;
		}
};


class Bird: public Animal{
	protected:
		bool fly;
	
	public :
		// set value
		void InfoBird(string color, string name, bool fly){
			Insert(name , color);
			this -> fly = fly;
		}
		
		void check(){
			if(fly == true){
				cout << name << " can fly " <<endl;
			}
			else{
				cout << name << "cannot fly" <<endl;
			}
		}		
};

//derived class 01
class Butterfly : public Bird {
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

// derived class 02
class dog: public animal{
	protected:
		bool walk;
	public :
		void InsertDog(string name, string color, bool walk){
			Insert(name , color);
			this -> walk = walk;
		}
		
		void check(){
			if(walk == true){
				cout << name << " can walk " <<endl;
			}
			else{
				cout << name << " cannot walk" <<endl;
			}
		}
};

int main(){
	Animal but;
	but.Display();
	but.show();
	
	Animal d;
	d.Display();
	d.show();
	
	return 0;
}