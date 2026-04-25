#include <iostream>
  
using namespace std;
// value type parameter
string Insert(string input){
	return input;
}

// referentce value type parameter
string Add(string &add){
	add = "hello";
	return add;
}


// pointer value type parameter
string Pointer(string *pointer){
	*pointer = "Greating";
	return *pointer;
}
int main(){
	string title;
	cout <<"Enter Title ::" ; cin >> 	title; 
	
	cout <<"Title is " << Insert(title) <<endl;
	cout <<"Veriable title is " << title <<endl;
	
	cout <<"\n\n";
	string add;
	cout <<"Enter add ::"; cin >> add;
	cout <<"Add is " << Add(add) <<endl;
	cout <<"Veriable add is " << add <<endl;
	
	cout <<"\n\n";
	string pointer;
	cout <<"Enter pointer ::"; cin >> pointer;
	cout <<"Pointer is " << Pointer(&pointer) << endl;
	cout <<"Variable Pointer is " << pointer  << endl;
	
	return 0;
} 