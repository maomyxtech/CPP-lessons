#include <iostream>
#include <iomanip>
using namespace std;



int main()
{
	
		// string studentInfo[row] [cullunms]
		// we have 2 student and 3 information (id, name , gender, address);
		// index 0 of collumn is id
		// index 1 of collumn is name
		// index 2 of collumn is gender
	
	string studentInfo[2][3];
	for(int i = 0; i < 2 ; i++)
	{
		cout <<" --------Student info[ " << (i + 1) <<"]----------" <<endl;
		cout <<"Enter Id::"; cin >> studentInfo[i][0];
		cout <<"Enter name ::" ; cin >> studentInfo[i][1];
		cout <<"Enter gender::"; cin >> studentInfo[i][2];
	}
//	
//	for(int i = 0; i < 2 ; i++ )
//	{
//		cout << "----------Display Student Info[" << (i + 1) <<"]-------------"<< endl;
//		cout <<"Id is :" << studentInfo[i] [0] <<endl;
//		cout <<"Name is :" << studentInfo[i] [1] <<endl;
//		cout <<"Gender is :" << studentInfo[i] [2] <<endl;
//	}

// this is array 2d
// Header

	cout << " \t" << left <<setw(10) <<"ID"
							<<setw(20) <<"Name"
							<<setw(10) << "Gender" << endl <<endl;
							
	for (int i = 0; i < 2; i++)
	{
		cout << "\t" << left <<setw(10) <<studentInfo[i][0] 
							<< setw(20 )<<studentInfo[i][1]
							<< setw(10) << studentInfo[i][2] <<endl;
	}
	
	return 0;
}