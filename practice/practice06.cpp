#include <iostream>

using namespace std;
int main()
{
	int num[] = {1,2,3,4,5,6,7,8,9,10};
	
	for (int i = 0 ; i < 10 ; i++){
		if (i % 2 == 0)
		{
			cout <<"Event is["<< i  <<"] ::" << num[i] << endl;
		}
		else {
			cout <<"Odd is["<< i  <<"] ::" << num[i] << endl;
		}
	}

	cout <<" \n\n";
	int fm [4] = {3,6,4,9};
	int max = fm[0];
	int min = fm[0];
	
	for (int i = 0; i < 4 ; i++)
	{
		if (max < fm[i]){
			max = fm[i];
		}
		else
		{
			min = fm[i];
		}
	}
	cout <<"Max is " << max <<" and min is "<< min << endl;
	
	return 0;
}