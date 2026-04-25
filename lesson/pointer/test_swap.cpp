#include <iostream>

using namespace std;

//void swap(int* a, int* b) {
//    int temp = *a;
//    *a = *b;
//    *b = temp;
//}
//
//int main() {
//     int x = 5, y = 10;
//    swap(&x, &y);
//    cout << x << " " << y;
//    
//    return 0;
//}

int main()
{
	int x = 10, y = 20; // Create veriable data 
	
	// Create pointer veriable_name 
	int *px, *py;
	
		px = &x; // get data from variable
		py = &y;
	int store = *px + *py; // store data 
		
	cout <<"Value of px is" << *px <<endl;
	cout <<"Value of py is " << *py  << endl;
	cout <<"Store is " << store << endl;
	
	return 0;
}