#include <iostream>
using namespace std;

int main(){
	int electricity_units,meter_charge=250,surcharge=0,electricity_cost,Final_Bill,rate_per_unit;
	cout << "Enter the no of units consumed: ";
	cin >> electricity_units;
	if(electricity_units < 0)
	{
		cout << "Invalid input";
	}
	else
	{
		rate_per_unit = (electricity_units <= 100)? 8 : (electricity_units <= 300)? 12 :18;
	}
	electricity_cost = rate_per_unit * electricity_units;
	if(electricity_cost > 5000)
	{
		surcharge = (0.05 * electricity_cost);
		electricity_cost = electricity_cost + surcharge;
	}
	Final_Bill = electricity_cost + meter_charge;
	cout << "Rate per unit: " << rate_per_unit << endl;
	cout << "electricity_cost " << electricity_cost << endl;
	cout << "Surcharge " << surcharge << endl;
	cout << "Final Bill " << Final_Bill << endl;
	return 0;
	
	}
