#include <iostream>

using namespace std;

int main(){
	int num[] = {12, -16, -11, 32, 45, -5, 21, -3};
    int ind = 8;

  
   cout << "Negative Numbers are :: ";
    for (int i = 0; i < ind; i++){
        if (num[i] >= -10 && num[i] <= -1) {
            cout  << num[i] << ",";
        }
    }
    cout  <<"\b\b" << endl;
	
	cout << "odd number /3 ::";
	for (int i = 0 ; i <ind ; i++){
		if (num[i] % 3 == 0 ){
			cout << num[i] << " , " ;
		}
	}
	cout  <<"\b\b" << endl;
	
	cout <<"B_Even number ::";
	for (int i = 0 ; i < ind ; i++){
		if (num[i]   > num[0]){
			if(num[i] %2 == 0){
			cout << num[i] << " ";
		}
		}
	}
	cout  << endl;
	return 0;
}