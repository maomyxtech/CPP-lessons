#include <iostream>

using namespace std;
int main() {
//    system("cls");

    // Variable 

    int id;
    string name , Pnumber , fname , lname;

    char gender;
   

  
    // cout <<"Enter name: "; cin >> name;  we cannot space in string input
    // cin >> name; // This will not work for names with spaces

    // input
    cout << "Enter ID: ";cin >> id; fflush(stdin); cin.clear(); // Clear the input buffer

    /* Using fflush(stdin) is not standard and may not work on all compilers.
    fflush (stdin) is used here to clear the input buffer before reading a string with spaces.
    A better way is to use getline(cin, name) for strings with spaces.

    cout << "Enter First Name: "; cin >> fname;
    cout << "Enter Last Name: "; cin >> lname;*/



    cout << "Enter Phone Number: ";cin >>Pnumber; fflush(stdin); 
    cout << "Enter Name: "; getline( cin , name);
    cout << "Enter gender (M/F): ";cin >> gender;fflush(stdin); cin.clear();

   
   
   
   
   
   
    ///name = fname + " " + lname ; // Concatenate first and last name
      
   
    //output
    cout << "\n--- User Information ---"     << endl;
    cout << "ID: "           << id           << endl;
    cout << "Name: "         << name         << endl ;
    cout << "Phone Number: " << Pnumber      << endl;
    cout << "Gender: "       << gender       << endl; 
  
    return 0;
}