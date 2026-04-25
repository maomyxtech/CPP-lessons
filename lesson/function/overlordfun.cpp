#include <iostream>

using namespace std;

int Calc(int num1 ,int num2)
{
	return num1 + num2;
}
int Calc(int num1, float num2)
{
	return num1 - num2;
}
int Calc(float num1 , int num2)
{
	return num1 * num2;
}
string Title(string input1, string input2)
{
	return input1 + input2;
}
string Title(string input1, char input2)
{
	return input1 + input2;
}
int main()
{
	cout <<"Sum of ::" << Calc(3,4)<<endl;
	cout <<"Sum of ::" << Calc(int(3.5),float(4.5))<<endl;
	cout <<"Sum of ::" << Calc(float(3.5),int(4.5))<<endl;
	cout <<"Sum of ::" << Title("AH ", " Ho!!!!!!!!")<<endl;
	cout <<"Sum of ::" << Title(string("AH "),char('H'))<<endl;
	
	return 0;	
}