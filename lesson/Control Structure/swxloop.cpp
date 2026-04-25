#include <iostream>
#include <string>
#include <conio.h>
using namespace std;
int main()
{
	system("cls");
	int op, id;
	string name;
	char gender,check;
	
	
	while(true){
		
		backManu:
		cout <<"\n\n==========Menu=========\n";
		cout <<"1.Input data" << endl;
		cout <<"2.Display data" << endl;
		cout <<"3.Exit program" << endl;
	
		cout <<"\n\t\tEnter Options::"; cin >> op;
		system("cls");
		switch(op){
			case 1:{
				do{
					cout <<"\n=============Input Data=============\n\n";
					cout <<"Enter your id::"; cin >> id; fflush(stdin); cin.clear();
					cout <<"Enter your name::";getline(cin,name);cin.clear();
					cout <<"Enter your? gender(M/F)::"; cin >>gender;
					cout <<"Press[ESC] for backMenu & Press [Enter] for Input more data" <<endl;
					getch();system("cls");
					
					// balidation
					while(getch() != 27 && getch() != 13){
						cout <<"\t\tWarning\n";
						cout <<"Press[ESC] for backMenu & Press [Enter] for Input more data" <<endl;  
						getch();system("cls");
					}
				}while(getch() != 27 );
				break;
			}
			case 2:{
				cout <<"\n\n=============Display Data=============\n";
				cout <<"Your id is " << id <<endl;
				cout <<"Your name is " << name <<endl;
				cout <<"Your gender is " << gender <<endl;
			
				getch();system("cls");
				
				break;
			}
			case 3:{
				// return 0 ; or 
			//	exit(0); // mean finish program
				cout <<"Are you want to close program?(y/n)::"; cin >> check;
				if (check == 'y' || check == 'Y'){
					exit(0);
				}
				if (check == 'n' || check == 'N'){
					goto backManu;
					getch();system("cls");
				}	
				break;
			}
			default:
				cout <<"Evalid Input." << endl;
				break;
		}
	}
		
	return 0;
}