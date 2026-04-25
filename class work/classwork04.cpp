#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
	int usd,op;
	float riel, baht, eur, yen;
	char check;	
	
	while(1){
		backManu:
		cout<<"=========exchange rate menu=======\n\n";
		cout <<"1.Riel" <<endl;
		cout <<"2.Baht" <<endl;
		cout <<"3.EUR" <<endl;
		cout <<"4.Yen" <<endl;
		cout <<"5.Exit program" <<endl;
		
		cout<<"Enter Option:"; cin >> op;
		switch(op){
			case 1:{
				cout<<"____________1.Baht (Riel)_____________\n";
				cout<<"--------------------------------------\n";
				cout<<"|\t\t 1 USD = 4.005 Riel \t\t |\n ";
				cout<<"--------------------------------------\n";	
				cout <<"Enter amount in USD:"; cin >> usd;
				riel =4.005; 
				if(usd * riel){
					cout <<"Convered : " << usd * riel << "Riel" <<endl;						
				}
				getch(); system("cls");
			break;		
			}
			case 2:{
				cout<<"____________2.Baht (Baht)_____________\n";
				cout<<"--------------------------------------\n";
				cout<<"|\t\t 1 USD = 31.69  Baht \t\t |\n ";
				cout<<"--------------------------------------\n";	
				cout <<"Enter amount in USD:"; cin >> usd;
				baht = 31.69;
				if(usd * baht){
					cout <<"Convered : " << usd * baht << "Baht" <<endl;	
				}
					getch(); system("cls");
				break;
			}
			case 3:{
				cout<<"____________3.EUR (EUR)_____________\n";
				cout<<"--------------------------------------\n";
				cout<<"|\t\t 1 USD =  0.88 EUR \t\t |\n ";
				cout<<"--------------------------------------\n";	
				cout <<"Enter amount in USD:"; cin >> usd;
				eur = 0.88;
				if(usd * eur){
					cout <<"Converted : " << usd * eur << "EUR" <<endl;	
				}
					getch(); system("cls");			
				break;
			}
			case 4:{
				cout<<"____________4.Yen (Yen)_____________\n";
				cout<<"--------------------------------------\n";
				cout<<"|\t\t 1 USD = 147.14 \t\t |\n ";
				cout<<"--------------------------------------\n";	
				cout <<"Enter amount in USD:"; cin >> usd;
				yen = 147.14;
				if(usd * yen){
					cout <<"Converted : " << usd * yen << "Yen" <<endl;			
				}
					getch(); system("cls");
				break;
			}
			case 5:{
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
			default :
				cout << "Evalid Input" <<endl;
			break;	
		}
	}
	
	
	
	
	return 0;
}