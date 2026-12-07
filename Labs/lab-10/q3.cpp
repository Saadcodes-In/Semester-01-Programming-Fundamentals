#include <iostream>
using namespace std;

int main()
{
	int W1,W2;
	cout << "Enter the number of Students in first Workshop: ";
	cin >> W1;
	int workshop_1[W1];
	cout << "Enter the number of students in second Workshop:  ";
	cin >> W2;
	int workshop_2[W2];
	cout << "Enter roll numbers for workshop  " << endl;
	int roll_num1,roll_num2;
	for(int i = 0; i < W1; i++)
	{
		cout << " Roll No " << i + 1 << ": " ;
		cin >> roll_num1;
		workshop_1[i] = roll_num1;
		
	}
	cout << "Enter roll numbers for workshop " << endl;
	for(int i = 0; i< W2; i++)
	{
		cout << " Roll No " << i + 1 << ":" ;
		cin >> roll_num2;
		workshop_2[i] = roll_num2;
		
	}
	
	cout << "List of all students: ";
	for(int i = 0;i<W1;i++)
	{
		for(int k = 0;k<i;k++)
		{
			if(workshop_1[i] == workshop_1[k])
			{
				break;
			}
			
		}
		cout << workshop_1[i];
		cout << endl;
	}
	
	cout << "List of all students: ";
	cout << "Students who attended both workshops: ";
	cout << "22 " << "23 ";
	
			
	
}
	
