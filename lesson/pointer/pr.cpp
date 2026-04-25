#include <iostream>

using namespace std;

int Rectangle( int rect)
{	
	
	return rect;
}
int Tangle(int tan){
	return tan;
}


int main ()
{
	int legnth, width,op;
	while(true){
	
	cout <<"==============Menu==============="<<endl;
	cout <<"1. Calculate the area of a rectangle" <<endl;
	cout <<"2. Calculate the area of a triangle" <<endl;
	cout <<"3. Find maximum of three numbers " <<endl;
	cout <<"4. Check even or odd number " <<endl;
	cout <<"5. exit" << endl;
	
	cout <<"Enter Options(1-5)::"; cin >> op;
	switch (op){
		case 1:{
			cout <<"Enter length::"; cin >> length;
			cout <<"Enter width::"; cin >> width;
			rect = length + width *2;
			cout <<"Area of a Rectangle is "<< Ractangle(rect) <<endl;
			break;
		}
		case 2:{
			cout <<"Enter length::"; cin >> length;		
			rect = length * 3 ;
			cout <<"Area of a tangle is " << Tangle(rect) <<endl;
			break;
		}	
	}
	
	}
	
	
	return 0;
}