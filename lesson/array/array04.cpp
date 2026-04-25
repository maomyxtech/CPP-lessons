#include <iostream>


using namespace std;
int main()
{
	int num;
	cout <<"Enter number of student that you want insert :: " ; cin >> num; fflush(stdin); cin.clear();
	// array 1D
	
	int id[num];
	string name[num];
	char gender[num];
	string address[num];
	bool found = false;
	// input information
	
	for (int i = 0 ; i < num; i++ )
	{
		cout << "\n\n==========insert student information ============("<< (i + 1) << ") ========\n" << endl;
		cout <<"Enter Id::"; cin >> id[i]; fflush(stdin); cin.clear();
		cout <<"Enter name::"; cin >> name[i]; fflush(stdin); cin.clear();
		cout <<"Enter gender::"; cin >> gender[i]; fflush(stdin); cin.clear();
		cout <<"Enter Address::"; cin >> address[i];fflush(stdin); cin.clear();
	}
	
	cout <<"---------------------------------------\n\n";
	// output info
	
	for (int i = 0 ; i < num; i++){
		
		cout <<"Id is" << id[i] <<endl; 
		cout <<"Name is" << name[i] <<endl;
		cout <<"Gender is" << gender[i] <<endl;
		cout <<"Address is" << address[i] <<endl;
		cout <<"\n\n";	
	}
	
	// search information 
	int ID;
	cout <<"Enter id that want to search::"; cin >> ID; fflush(stdin); cin.clear();
	
	for (int i = 0; i < num ; i++)
	{
		
		if(id[i] == ID)
		{
			found = true;
		
			cout <<"Id is" << id[i] <<endl;
			cout <<"Name is" << name[i] <<endl;
			cout <<"Gender is" << gender[i] <<endl;
			cout <<"Address is" << address[i] <<endl;
			cout <<"\n\n";		
		}
	
	}
	if(found == false)
	{
		cout <<"Id not found!!" <<endl;
	}
	
	return 0;
}