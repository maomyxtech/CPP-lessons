#include <iostream>

using namespace std;
int main(){
	// 
	char input;
	cout <<"Enter a signle character::" ; cin >> input; 
	
	if( (input >= 'a' && input <= 'z') || (input >= 'A' && input <= 'Z') ){
		cout << input <<"You entered a letter." <<endl;
	}
	else if(input >= '0' && input <= '9'  ){
		cout <<input <<" Your entered a number." <<endl;
		}
		else{
			cout << "Invalid input!"<< endl;
		}
	
	
	
	return 0;
}