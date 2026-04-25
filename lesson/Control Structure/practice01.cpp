#include <iostream>

using namespace std;
int main()
{
	int num, time;
	cout <<"========= For loop ===========" << endl;
	cout << "Enter number :"; cin >> num; cin.clear();
	cout << "Enter time : "; cin >> time ; cin.clear();
	
	for(int i = 1; i  <= time; i++){
		
		cout << num <<" x "<< i << " = " << num * i << endl;
		
	}
	
	cout <<"========== while loop ========="<<endl;
	int i = 1;
	while (i <= time)
	{
		cout << num <<" x "<< i << "   = " << num * i << endl;
		i++;		
	}	
	
	cout << "========== Do while loop ======" <<endl;
	int j = 1;
	do{	
		cout << num <<" x " << j << " = " << num * j << endl;
		j++;		
	}while(j <= time);
	
	
	return 0;
}