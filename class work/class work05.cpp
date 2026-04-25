 #include <iostream>

using namespace std;

void check(int n){
	if ( (n >1 ) &&  (n % 2 == 1  ) )
	{
		cout <<n << " Is  prime number.";
	}
	else{
		cout <<n << " Is  not prime number.";
	}	
}
int main()
{
	int n;
	cout << "Enter number::"; cin >> n;
	check(n);	

	
}