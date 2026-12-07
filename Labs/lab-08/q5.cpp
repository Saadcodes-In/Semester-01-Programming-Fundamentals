#include <iostream>
using namespace std;

int main(){
	int departments,employes,no_of_months,avg,total,rating,t_dep,avg_dep;
	cout << "No of departments: ";
	cin >> departments;
	for(int i = 1; i <= departments; i++)
	{
		cout << "Enter the number of Employees in the company: ";
		cin >> employes;
		for(int j = 1; j <= employes ; j++)
		{
			cout << "Enter the number of months you have the performanc rating of: ";
			cin >> no_of_months;
			for(int k = 1; k<= no_of_months; k++)
			{ 
				cout << "Enter the rating of employee: " << j;
				cin >> rating;
				total += rating;
			}
				cout << "The total rating of employee " << j << "is" << total;
				avg = total/100;
			}
	t_dep += rating;
	avg_dep = t_dep/100;
	cout << "The total rating of dep " << i << "is" << t_dep;
		cout << "The average rating of dep " << i << "is" << avg_dep;
		
	}
	}
				
	
