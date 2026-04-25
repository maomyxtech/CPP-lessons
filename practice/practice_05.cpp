#include <iostream>
#include <conio.h>
using namespace std;

float AreaRect(float width, float height)
{
	return height * width ;
}

float AreaTraingle(float base, float height)
{
	return (height * base)/2;
}

int Findmax(int a, int b , int c )
{
	if(a >= b && a >= c) {
		return a;
	}
	else if (b >= a && b >= c)
	{
		return b;
	}
	else {
		return c;
	}		
}
bool evenOrodd(int num){

	return num % 2 == 0;
}	

int main()
{
	while(true)
	{
		int  op;
		cout <<"==============Menu==============="<<endl;
		cout <<"1. Calculate the area of a rectangle" <<endl;
		cout <<"2. Calculate the area of a triangle" <<endl;
		cout <<"3. Find maximum of three numbers " <<endl;
		cout <<"4. Check even or odd number " <<endl;
		cout <<"5. exit" << endl;
		
		cout <<"Enter Options(1-5)::"; cin >> op;
		
		switch(op){
			case 1:{
				int width, height;
				cout << "1. Find Area of rectangle" <<endl;
				cout << "Enter width ::"; cin >> width;
				cout << "Enter height ::"; cin >> height;
				
				if(width <= 0 || height <= 0)
				{
					cout << "Evalid Value!" <<endl;
				}
				else{
					float area = AreaRect (width, height);
					cout << "Area of Rectangle is "<< area <<endl;
				}
				getch(); system("cls");
				break;
			}
			case 2:{
				float base , height;
				cout << "Enter base ::"; cin >> base;
				cout << "Enter height ::"; cin >> height;
			
				if (base >= 0 || height >= 0)
				{
					cout <<"Evalude value!!" <<endl;
				} 
				else{
					float area = AreaTraingle(base , height);
					cout << "Area of Tangle is " << area <<endl; 
				}
				getch(); system("cls");	
				break;
				
			}
			case 3:{
				int a, b , c;
				cout<<"Enter A::"; cin >> a;
				cout<<"Enter B::"; cin >> b;
				cout<<"Enter C::"; cin >> c;
				
				int max = Findmax(a,b,c);
				
				cout <<"Max is" << max <<endl;
				getch(); system("cls");	
				break;
			}
			case 4:{
				int num;
				cout <<"Enter number ::"; cin >> num;
				
				bool check = evenOrodd(num);
				if(check)
				{
					cout <<"Number is even." <<endl;
				}
				else
				{
					cout <<"Number is odd." <<endl;
				}
				
				break;
			}
			case 5:{
				cout <<"Thanks!" <<endl;
				exit(0);
				break;
			}
			default:				
			{
				system("cls");
				break;	
			}		
				
		}
	}	
	
	
	return 0;
}