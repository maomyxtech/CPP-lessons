#include <iostream>
#include <conio.h>

using namespace std;
int main()
{
	const float riel = 4000;
	const float baht = 35.30;
	const float eru  = 0.88;
	const float yen  = 47.14;
	float usd, result;
	char press, close;
	while(1)
	{	int op;
		backMenus:
		cout << "1. Riel" <<endl;
		cout << "2. Baht" <<endl;
		cout << "3. ERU" <<endl;
		cout << "4. Yen" <<endl;
		cout << "5. Exit Program" <<endl;
				
		cout <<"Input 1-5::" ; cin >> op;
		
		switch(op){
			case 1:
			{
				do{
				
				cout <<"_________________Riel___________\n";
				cout <<"--------------------------------\n";
				cout <<"|		1USD = 4000 Riel    	|\n";
				cout <<"--------------------------------\n";
				
				cout <<"Enter USD ::"; cin >> usd;
				result = riel * usd;
				cout <<"Converted is " << result << " Riel" <<endl;
				
				cout <<"Press[Enter]to continue & Press[ESC] to back Menus" <<endl;
				press = getch(); system("cls");
				while(press == !13 && press == !27){
					cout <<"Warning!!!" <<endl;
					cout <<"Press[Enter]to continue & Press[ESC] to back Menus" <<endl;					
				};
				
			}while(press == 13);
				break;
			}
			case 2:{
				do{
				
				cout <<"_____________Baht_______________\n";
				cout <<"--------------------------------\n";
				cout <<"|		1USD = 35.30 	Baht  	|\n";
				cout <<"--------------------------------\n";
				
				cout <<"Enter USD ::"; cin >> usd;
				result = baht * usd;
				cout <<"Converted is " << result << " Baht" <<endl;
					
				cout <<"Press[Enter]to continue & Press[ESC] to back Menus" <<endl;
				press = getch(); system("cls");
					while(press == !13 && press == !27){
						cout <<"Warning!!!" <<endl;
						cout <<"Press[Enter]to continue & Press[ESC] to back Menus" <<endl;					
					};
				
			}while(press == 13);
				break;
			}
			case 3:{
				do{
				
				cout <<"_____________ERU________________\n";
				cout <<"--------------------------------\n";
				cout <<"|		1USD =   0.88 ERU   	|\n";
				cout <<"--------------------------------\n";
				
				cout <<"Enter USD ::"; cin >> usd;
				result = eru * usd;
				cout <<"Converted is " << result << " ERU" <<endl;
				
				cout <<"Press[Enter]to continue & Press[ESC] to back Menus" <<endl;
				press = getch(); system("cls");
					while(press == !13 && press == !27){
						cout <<"Warning!!!" <<endl;
						cout <<"Press[Enter]to continue & Press[ESC] to back Menus" <<endl;					
					};
				}while(press == 13);
				break;
			}
			case 4:{
				do{
				
				cout <<"_____________Yen________________\n";
				cout <<"--------------------------------\n";
				cout <<"|		1USD = 47.14 		 	|\n";
				cout <<"--------------------------------\n";
				
				cout <<"Enter USD ::"; cin >> usd;
				result = baht * usd;
				cout <<"Converted is " << result << " Yen" <<endl;
				
				cout <<"Press[Enter]to continue & Press[ESC] to back Menus" <<endl;
				press = getch(); system("cls");
					while(press == !13 && press == !27){
						cout <<"Warning!!!" <<endl;
						cout <<"Press[Enter]to continue & Press[ESC] to back Menus" <<endl;					
					};
				
				}while(press == 13);
							
				break;
			}
			case 5:{
				cout <<"Are you want to exit program?y/n::"; cin >> close;
				if(close == 'y' || close == 'Y')
					exit(0);
				
				else
					goto backMenus;
							
				
				break;
			}
			default: 
				cout <<"Evalid Input" << endl;
				break;
		}
		
	 } 
	
	
	return 0;
}