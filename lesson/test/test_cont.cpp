#include <iostream>

using namespace std;
int main()
{
	int score;
	cout <<"::input score ::"; cin >> score; 
	if(score == 100){
			if (score <=100 && score >= 90 ){
				cout << "your grade A " <<endl;
			}
			else if (score < 90 && score >= 80 ){
				cout <<"your grade B" << endl;
			} 
			else if(score < 80 && score >= 70 ){
				cout << "your grade C" << endl;
			}
			else if (score < 70 && score >= 60){
				cout <<"your grade D"<< endl;
			}
			else if (score < 60 && score >= 50){
				cout <<"your grade E"<< endl;
			}
			else{
				cout <<"Fail!"<< endl;
			}
}
	else {
		cout << "invalid input" <<endl;
	}


	return 0;
}