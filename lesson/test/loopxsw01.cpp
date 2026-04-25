#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
	do{	
		char op;
		cout <<"a.Typing " <<endl;
		cout <<"b.Reading " <<endl;
		cout <<"c.Exit Program" <<endl;
		cout <<"Enter option:: "; cin >> op;
		
		switch(op){	
			case 'a':{
				cout <<"Typing" <<endl;
				getch();system("cls");
				break;
				}
		
			case 'b':	{
				cout <<"Reading" <<endl;
				getch();system("cls");
				break;
				}
		
			case 'c':
				{
					return 0;
				break;
				}
			default:
				cout <<"only letter!!!!" <<endl;
				cout <<"Evalid input:" <<endl;
		}
	}while(1);
	
	
	
	return 0;
}