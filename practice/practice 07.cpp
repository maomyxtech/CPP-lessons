#include <iostream>

using namespace std;

void Input (string name[]; int id []; char gender[]; string address[] ){
	for (int i = 0 ; i < num; i++ )
				{
		cout << "\n\n==========insert student information ============("<< (i + 1) << ") ========\n" << endl;
		cout <<"Enter Id::"; cin >> id[i]; fflush(stdin); cin.clear();
		cout <<"Enter name::"; cin >> name[i]; fflush(stdin); cin.clear();
		cout <<"Enter gender::"; cin >> gender[i]; fflush(stdin); cin.clear();
		cout <<"Enter Address::"; cin >> address[i];fflush(stdin); cin.clear();
	}

}
void Output(string name []; int id []; char gender[]; string address[] ){
	for (int i = 0 ; i < num; i++)
			{
		
					cout <<"Id is" << id[i] <<endl; 
					cout <<"Name is" << name[i] <<endl;
					cout <<"Gender is" << gender[i] <<endl;
					cout <<"Address is" << address[i] <<endl;
					cout <<"\n\n";	
			}
}
void Search(string name []; int id []; char gender[]; string address[])
{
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
}

int main()
{
	int num;
	cout << "Insert students ::" ; cin >> num; fflush(stdin); cin.clear();
	
	
	int id[num];
	string name[num];
	char gender[num];
	string address[num];
	bool found = false;
	
	
	cout <<"1. Input " <<endl;
	cout <<"2. Output " <<endl;
	cout <<"3. search " <<endl;
	cout <<"4. Exit " <<endl;
	
	int op;
	cout <<"Enter Options::" ; cin >> op; fflush(stdin); cin.clear();
	
	switch(op){
		case 1:{
			cout<< Input (string name; int id ; char gender; string address);
			break;
		}
		case 2:{
			cout << Output (string name; int id ; char gender; string address);
			break;
		}
		case 3:{
		
			cout << search(string name; int id ; char gender; string address);
			break;
		}
		case 4:{
			exit(0);
			break;
		}
		default:{
				cout <<"Evalid input!!!!!1-4" <<endl;
			break;
		}
	
	return 0;	
}