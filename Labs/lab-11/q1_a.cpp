#include <iostream>
using namespace std;

int main(){
	int rows=0,columns=0;
	cout << "Enter the number of rows: ";
	cin >> rows;
	cout << "Enter the number of columns: ";
	cin >> columns;
	
	int marks[rows][columns];
	int m;
	for(int i = 0;i<rows;i++)
	{
		for(int j = 0;j<columns;j++)
		{
			cout << "Enter the marks: ";
			cin >> m;
			marks[i][j] = m;
		}
	}
			
	int highest=0,mark=0,student = 0 ;
	for(int i = 0; i<= rows;i++)
	{
		mark =0;
		for(int j = 0; j<= columns;j++)
		{
			mark+= marks[i][j];
		}
		if(mark > highest)
		{
			highest = mark;
			student  = i;
		}
		else
		{
			continue;
		}
	}
	cout << "Total: " << highest << endl;
	cout << "Student: " << student << endl;
		}
			
