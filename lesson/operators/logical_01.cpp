#include <iostream>

using namespace std;
int main()
{
	
//	logical operactors ( && , || ,!)
	
	bool result = ((5 == 5)) && ((5 == 10));
	bool value = ((5 == 5 )) || ((5==10));
	bool store = !((5 == 5)) && ((5 == 10));
	bool g_not = ((5 == 5)) && (!(5 == 10));
	
	
	//output
		cout <<":: Result :: " << result << endl;
		cout <<":: Value ::" << value << endl;
		cout <<":: store :: " << store << endl;
		cout <<":: Gate not ::" << g_not << endl;
	
	 
	
	
	return 0;
}