#include <iostream>
using namespace std;

int main()
{
	int basic_salary, 					      years_of_service,performance_rating,late_arrivals,new_salary,Bonus;
	cout << "Enter Basic Salary: ";
	cin >> basic_salary;
	cout << "Enter Years of service: ";
	cin >> years_of_service;
	cout << "Enter performance rating: ";
	cin >> performance_rating;
	cout << "Enter number of late arrivals: ";
	cin >> late_arrivals;
	
	if (years_of_service == 5 && (performance_rating == 5 || performance_rating == 4))
	{
		new_salary = basic_salary + (0.15*basic_salary);
		Bonus = (0.15*basic_salary);
		
	}
	else if(years_of_service == 5 && (performance_rating >= 3))
	{
		new_salary = basic_salary + (0.10*basic_salary);
		Bonus = (0.10*basic_salary);
	}
	else
	{
		new_salary = basic_salary + (0.05*basic_salary);
		Bonus = (0.05*basic_salary);
	}
	cout << "New Salary is : " << new_salary << endl;
	
	if(late_arrivals > 3 && late_arrivals < 6)
	{
		new_salary = basic_salary - 500;
		cout << "Amount deducted:" << "500";
	}
	else if(late_arrivals > 6)
	{
		new_salary = basic_salary - 1000;
		cout << "Amount deducted:" << "1000";
	}
	cout << "New Salary after deduction : " << new_salary << endl;
	return 0;
}
	
