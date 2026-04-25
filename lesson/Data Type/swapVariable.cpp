#include <iostream>

using namespace std;
int main(){
	system("cls");
	int num1, num2, sw;
	
	cout <<"enter num1: "; cin >> num1;
	cout <<"enter num2:"; cin >> num2;
	
	sw = num1;
 num1  = num2;
 num2 = sw; 

 
 
	
	cout <<"\nValue of num1:" << num1 <<endl;
	cout <<"Value of num2:" << num2 <<endl;

	
	
	return 0;
}