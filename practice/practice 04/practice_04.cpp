#include <iostream>

using namespace std;
int main(){
	int num1,num2,result;
	char op;
	 
	while(true){
		cout <<"============Option=========\n";
		cout <<"a.Find result\n";
		cout <<"b.show even and odd number\n";
	
		cout <<"Enter Option:"; cin >> op;
		
		switch(op){
			case 'a':{
					input:
					cout <<"Enter starting number::"; cin >> num1;
					cout <<"Enter end number::"; cin >> num2;
						
					if(num2 < num1){
						cout"Please Input again."<<endl;
						goto input;
					}					
					for(int i =2; i <= num2 ; i++){
						result += i;
						cout <<"Result is ::" << result <<endl;
					}
							
				system("cls");		
				break;
			}
			case 'b': {
				if(result %2 == 0 ){
					cout <<"Even number is "<< result <<endl;	
				}else if(result %2 != 0){
					cout <<"Odd number is " << result <<endl;
				}	
				break;
			}
			default:
				cout <<"Evalid input!!"<< endl;
		}
		
		
	}
	
	
	
	
	
	
	return 0;
}