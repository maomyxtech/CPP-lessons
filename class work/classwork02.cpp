#include <iostream>

using namespace std;
int main()
{
	int num, time;
	cout <<"Enter num:";  cin>> num; cin.clear();
	cout <<"Enter time:"; cin>> time; cin.clear();
	
	cout<<"=============Odd Number===============\n\n";
	for(int i =1; i <= time; i++){
		if(i % num != 0){
			 	
			cout << num  <<"x" << i << "=" << num * i <<endl;
		}	
	}
	
//	cout << "============Even number============= \n\n";
//	
//	int j = 1;
//	while(j <= time){
//		if(j % num == 0)
//			cout << num << "x" << j << "=" << num * j <<endl;
//		}
// 		j++;		
//	}
	
	
	return 0;
}