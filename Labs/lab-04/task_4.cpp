#include <iostream>
using namespace std;

int main()
{
	int north_road, south_road, east_road,west_road, Ambulance;
	cout << "Enter number of vehicles waiting on the north road: ";
	cin >> north_road;
	cout << "Enter number of vehicles waiting on the south road: ";
	cin >> south_road;
	cout << "Enter number of vehicles waiting on the east road: ";
	cin >> east_road;
	cout << "Enter number of vehicles waiting on the west road: ";
	cin >> west_road;
	cout << "Is there any ambulance of the road: ";
	cin >> Ambulance;
	
	if(Ambulance == 1)
	{
		cout << "Immediate Green";
	}
	else if((north_road > south_road) && (north_road > east_road) && (north_road > west_road))
	{
		cout << "The north road is green";
		cout << "Vehicles: " << north_road;
	}
	else if((south_road > north_road) && (south_road > east_road) && (south_road > west_road))
	{
		cout << "The south road is green";
		cout << "Vehicles: " << south_road;
	}
	else if((east_road > south_road) && (east_road > north_road) && (east_road > west_road))
	{
		cout << "The east road is green";
		cout << "Vehicles: " << east_road;
	}
	else if((east_road == south_road) || (east_road == north_road) || (east_road == west_road))
	{
		cout << "Manual Control required";
	}
	else if((south_road == north_road) || (south_road == east_road) || (south_road == west_road))
	{
		cout << "Manual Control required";
	}
	else if((north_road == south_road) || (north_road == east_road) || (north_road == west_road))
	{
		cout << "Manual Control required";
	}
	else
	{
		cout << "The west road is green" ;
		cout << "Vehicles: " << west_road;
	}
	return 0;
}
	
