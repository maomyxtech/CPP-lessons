#include <iostream>

using namespace std;
int main()
{
	int area, perimeter, a ,h;
	
	
	cout<< "Enter num a :: "; cin >> a; cin.clear();
	cout<< "Enter num h :: "; cin >> h; cin.clear();
	

	
	area = 0.5*(a * h);
	perimeter =  a*3  ;
	
	// output 
	cout << "Area of a triangle ::" << area << "cm^2" <<endl;
	cout << "parimeter of a triangle ::" << perimeter<< "cm" <<endl;
	
	
	
	
	return 0;
}