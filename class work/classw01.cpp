#include <iostream>
#include <math.h>

using namespace std;
int main(){
	int i , sum = 0,n;
	cout << "Enter number:";cin>> n; cin.clear();
//	for (i = 1; i <= n; i++){
//		cout << i <<" + " ;
//		sum = 0;
//		sum +=i;
//	} 

	//02 (2*n + 1)
//	int a;
//	for(i = 1; i <= n ; i++ ){
//		a =(2*i + 1)	;	
//		cout<< a << " + ";
//		sum += a; 
//	}
	
	//03 (5n)
//	int c;
//	for(i = 1 ; i <= n; i++){
//		c = 5*i;
//		cout << c << " + ";
//		sum += c;
//	}

	//04 (2^n - 1)
	
//	int d;
//	for (int i = 1; i <= n; i++){
//		d =(3*i , -1); 
//		cout <<d << " + ";
//		sum += d;
//	}
//	cout <<"\b\b="<< sum <<endl;	
//	return 0;
	
	//05 
	int e;
	for (int i = 1 ; i <= n; i++){
		e = (i*i)	;
		cout << e <<endl;
		sum +=e;
	}
	cout<<"\b\b=" << sum <<endl;
	
	return 0;
}