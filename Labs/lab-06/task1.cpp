#include <iostream>
using namespace std;

int calculateNetSalary()
{
	int basic_salary,experience,rating,no_of_late_days,bonus_added_salary,final_salary;
	cout << "Enter the basic salary: ";
	cin >> basic_salary;
	cout << "Enter the years of experience: ";
	cin >> experience;
	cout << "Enter the performance rating: ";
	cin >> rating;
	cout << "Enter the number of late days: ";
	cin >> no_of_late_days;
	
	if(experience >= 10)
	{
		bonus_added_salary = basic_salary + (basic_salary * 0.20);
	}
	else if(experience >= 5 && experience <= 9)
	{
		bonus_added_salary = basic_salary + (basic_salary * 0.12);
	}
	else
	{
		bonus_added_salary = basic_salary + (basic_salary * 0.05);
	}
	
	if(rating = 5)
	{
		bonus_added_salary = bonus_added_salary + 10000;
	}
	else if(rating = 4)
	{
		bonus_added_salary = bonus_added_salary + 5000;
	}
	
	if(no_of_late_days >= 0)
	{
		final_salary = bonus_added_salary - (no_of_late_days * 500);
	}
	else
	{
	cout << "Invalid input";
	}
	return final_salary;
}
		
int main(){
	int salary;
	salary = calculateNetSalary();
	cout << "Final Salary: " << salary;
	return 0;
	}
	
