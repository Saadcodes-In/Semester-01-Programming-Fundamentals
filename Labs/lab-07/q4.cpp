#include <iostream>
using namespace std;

int main(){
	int employee,qualified = 0;
	cout << "Enter the number of employee: ";
	cin >> employee;
	
	for( int i = 1; i <= employee ; i++)
	{	
		int sales,attendance;
		cout << "Enter monthly sales: ";
		cin >> sales;
		cout << "Enter Attendance percentage: ";
		cin >> attendance;

		
		cout << "======User " << i << "=========" << endl;
		if(sales >= 100000 && attendance >= 90)
		{
			qualified += 1;
			cout << "Qualified" << endl;
			
		}
		else
		{
			cout << "Not Qualified" << endl;
		}
	}
	cout << "The number of employees qualified are " << qualified << endl;
	
	return 0;
	}
	
			
	
