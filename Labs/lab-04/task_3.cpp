#include <iostream>
using namespace std;

int main()
{
	int no_of_units, hundred_unit , two_hundred_unit, three_hundred_unit,Bill,Total_Bill,surcharge;
	cout << "Enter the number of units consumed: ";
	cin >> no_of_units;
	
	if(no_of_units < 50)
	{
		Bill = 1000;
		
	}
	else if(no_of_units <= 100)
	{
		Bill = no_of_units * 15;
		
	}
	else if(no_of_units <= 300)
	{
		Bill = (100 * 15) + ((no_of_units - 100) * 25);
		
	}
	else if(no_of_units <= 500)
	{
		Bill = (100 * 15) + (200 * 25) + ((no_of_units - 300) * 35);
		
	}
	else

	{
		Bill = (100 * 15) + (200 * 25) + ( 200 * 35) + ((no_of_units - 500) * 50);
		cout << "Base Bill" << Bill << endl;
			
	}
	if(Bill > 10000)
	{	
		surcharge = (Bill * 0.20);
		Total_Bill = Bill + surcharge;
	}
	if(no_of_units > 1500)
	{
		Total_Bill = Bill + 2000 ;
	}
	else
	{
		Total_Bill = Bill + surcharge;
	}
	cout << "Surcharge: " << surcharge << endl;
	cout << "Total Bill: " << Total_Bill << endl;
	return 0;

}
		
