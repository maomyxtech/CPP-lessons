#include <iostream>

using namespace std;
int main()
{
	int B, H, area, perimeter;
	cout <<":: Enter num B ::"; cin >> B; cin.clear();
	cout <<":: Enter num H ::"; cin >> H;  cin.clear();
	
	area = H * B;
	perimeter = 2*(H + B);
	
	// output
	cout <<"Area of a rectangle :: "<< area << endl "cm^2";
	cout <<"perimeter of a rectangle :: "<< perimeter<< "cm"<< endl;
	
	
	return 0;
}