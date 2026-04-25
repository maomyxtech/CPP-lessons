#include <iostream>

using namespace std;
int main(){
	int input, mid1=0,mid2=0, num;
	cout <<"Enter number of input:"; cin >> input;
	for (int i = 1 ; i <= input ; i++){	
		cout <<"Enter numbe"<< i << ":"; cin >> num;		
		
		if ( input %2 != 0 && i == input/2+1){
			mid1 = num;			
		}
		else if(input %2 == 0){
			if(i == input / 2){
				mid1 = num;
			}
			if(i == input / 2+1){
				mid2 = num;
			}
		}
	}
	// Result of middle number 
	if(input %2 == 0){
		cout <<"Middle is " << mid1 << " and " << mid2 << endl;
	}
	else{
		cout <<"Middle is " << mid1 << endl;
	}	
	
	return 0;
}