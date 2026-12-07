#include <iostream>
using namespace std;

int main(){
	int n;
	cout << "Enter the number of rows: ";
	cin >> n;
	for(int i = 1; i <= n; i++)
	{
		if(i%2 == 1)
		{
		cout << "&&&&&" << endl;
		}
		else
		{
		cout << "#####" << endl;
		}
	}
	return 0;
	}
