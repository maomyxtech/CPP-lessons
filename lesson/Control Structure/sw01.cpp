#include <iostream>

using namespace std;
int main() {
//	using switch case.  var (int, char)

	int op;

 	cout <<"1.Student Information"<<endl;
	cout <<"2.Subject Information"<<endl;
	cout <<"3.Grade Information"  <<endl;
	
	cout<<"Enter op(1-3):";
	cin >> op;

	switch(op) {
		case 1: {
			cout <<"name : ab ID: 5775" <<endl;
			break;			
		}
		case 2: {
			cout <<"English and ....." <<endl;
			break;
		}
		case 3: {
			cout <<"score-------" <<endl;
			break;
		}
	}
	default{
		cout <<"Evalid Input!!!!" <<endl;
	}
	return 0;
}