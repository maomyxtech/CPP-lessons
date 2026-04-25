 #include <iostream>

using namespace std;
int main()
{
	// ternary operactors
	
	string username;
	cout << " :: Enter name :: ";
	cin  >> username; 
	
	string store = (username == "ANT")? "Yes": "No";
	cout <<" Store :: " << store <<end;
	cout << ((username == "ANT")? "Welcome!": "Please, Try again!!");
	  

	return 0;
}