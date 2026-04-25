#include <iostream>
#include <iomanip>

using namespace std;
int sum1(int a , int b)
{
	return a + b;
}
int  sum2(float a , float b)
{
	return a + b;
}
float sum2(float a , float  )
{
	return a + b;
}

int main()
{
//	int num1 = 5 , num2 = 6;
 	
//	call function to use
	
	cout << fixed << setpresicion(2) << endl;
	cout << "Value sum1 :" << sum1(5, 7) << endl;
	
	cout << "Value sum2 :" << sum2(5.5, 7.4) << endl;
	cout << "Value sum2 :" << sum2(5.5, 7.4) << endl;
		
	return 0;
}