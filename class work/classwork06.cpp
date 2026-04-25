#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
	int	studentGrade [5][4];
	
	
	// student 05
	for(int i = 0; i <5 ; i++)
	{
		cout <<"--------------StudentGrade [" << (i + 1) <<"]---------------" <<endl;
		cout <<"Enter M Score::"; cin >> studentGrade[i][0];
		cout <<"Enter B Score::"; cin >> studentGrade[i][1];
		cout <<"Enter C Score::"; cin >> studentGrade[i][2];
		cout <<"Enter kh Score::"; cin >> studentGrade[i][3];
	}
	
		cout << " \t" << left <<setw(10) <<"M"
							<<setw(20) <<"B"
							<<setw(20) <<"C"
							<<setw(10) << "Kh" << endl <<endl;
							
	for (int i = 0; i < 5; i++)
	{
		cout << "\t" << left <<setw(10) <<studentGrade[i][0] 
							<< setw(20 )<<studentGrade[i][1]
							<< setw(20 )<<studentGrade[i][2]
							<< setw(10) <<studentGrade[i][3]<<endl;
							
		float average[5];
				average[i] = studentGrade[i][0] + studentGrade[i][1] + studentGrade[i][2] + studentGrade[i][3] / 4.0;

	  int top = 0;
    float max = average[0];
    
    for (int i = 1; i < 5; i++)
    {
        if (average[i] > max)
        {
            max = average[i];
            top = i;
        }
    }
    
    cout << "Top Student is Student " << top + 1 << " with average " << max << endl;	
}
	
	
	
	return 0;
}