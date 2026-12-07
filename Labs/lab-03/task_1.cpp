#include <iostream>
#include <cmath>
using namespace std;

int main() {
	double principal_amount;
	double interest_rate;
	double years;
	cout << "Enter Principal Amount: ";
	cin >> principal_amount;
	cout << "Enter Interest Rate: ";
	cin >>  interest_rate;
	cout << "Enter no. of years: ";
	cin >> years;
	double CI = (principal_amount * (pow(1 + interest_rate/100,years)) -	  		  principal_amount);
	double total_amount = principal_amount * (pow(1 + interest_rate/100,years));
	cout << "The compount interest is:" << CI << endl;
	cout << "The total amount is:" << total_amount << endl;
	return 0;
	}
