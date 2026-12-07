#include <iostream>
using namespace std;

double calculateFloorArea()
{
	double length,width,floor_area;
	cout << "Enter the length of the classroom: ";
	cin >> length;
	cout << "Enter the width of the classroom: ";
	cin >> width;
	floor_area = length * width;
	return floor_area;
}

double calculateFlooringCost()
{	
	
	double flooring_cost,cost,floor_area;
	floor_area = calculateFloorArea();
	cout << "Enter the flooring cost per square meter: ";
	cin >> flooring_cost;
	
	cost = flooring_cost * floor_area;
	return cost;
}

double displayFinalEstimate()
{
	
	double installation_charge,cal_installation_charge,cost;
	cost = calculateFlooringCost();
	cout << "Enter the percentage of installation charge: ";
	cin >> installation_charge;
	
	cal_installation_charge = cost * (installation_charge/100);
	cost = cost + cal_installation_charge;
	return cost;
}

int main()
{
	double final_estimate;
	final_estimate = displayFinalEstimate();
	cout << "The flooring cost of the classroom is: " << final_estimate;
	return 0;
}
	
	
	
	
