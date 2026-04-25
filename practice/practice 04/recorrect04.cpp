#include <iostream>

using namespace std;
int main(){
	int start , end,sum=0 ;
	
	cout <<"Enter start value::"; cin >> start;
	cout <<"Enter end value::"; cin >> end;
	
	while(start > end){
		cout <<"Start must less than or equal to end." <<endl;
		cout <<"Please,Enter start value again. ::";cin >> start;		
	}		
		// using loop
		for(int i = start ; i <= end; i++)
		{
			sum += i;	
		}
		cout <<"sum is :"<< sum <<endl;
		
		//find even value
		cout <<"Even number is ";
		for (int i = start; i <= end; i++)
		{
			if (i %2 == 0){
				cout << i <<endl;
			}
		}
		//find Odd value
		cout <<endl;
		cout <<"Odd number is ";
		for (int i =start; i <= end; i++){
			if (i %2 != 0){
				cout << i <<endl;
			}
		}
			
	return 0;
}