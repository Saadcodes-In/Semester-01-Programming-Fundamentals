#include <iostream>
using namespace std;

int main(){
	int vehicle_category,duration_category,no_of_hours,
	late_charge,VIP_card,lost_ticket,parking_fee,base_parking_fee,discount,lost_ticket_penalty,final_bill;
	cout << "Enter the Vehicle Category:(1:Bike | 2:Car | 3:Truck) ";
	cin >> vehicle_category;
	cout << "Enter the duration category: (1:up to 2 hours | 2: more than 2 upto 5 | 3: more than 5 hours) ";
	cin >> duration_category;
	switch(vehicle_category)
	{
		case 1:
			
			switch(duration_category)
			{
				case 1: 
					base_parking_fee = 50;
					break;
				case 2:
					base_parking_fee = 100;
					break;
				case 3:
					base_parking_fee = 150;
					late_charge = (no_of_hours - 5) * 30;
					break;
				default:
					cout << "Invalid input";
					return 0;
			}
			break;
		case 2:
			
			switch(duration_category)
			{
				case 1: 
					base_parking_fee = 100;
					break;
				case 2:
					base_parking_fee = 200;
					break;
				case 3:
					base_parking_fee = 350;
					late_charge = (no_of_hours - 5) * 60;
					break;
				default:
					cout << "Invalid input";
					return 0;
			}
			break;
		case 3: 
			
			switch(duration_category)
			{
				case 1: 
					base_parking_fee = 200;
					break;
				case 2:
					base_parking_fee = 400;
					break;
				case 3:
					base_parking_fee = 700;
					late_charge = (no_of_hours - 5) * 100;
					break;
				default:
					cout << "Invalid input";
			}
			break;
		default:
			cout << "Invalid Input";
			return 0;
	}
	cout << "Enter the number of hours: ";
	cin >> no_of_hours;
	if (duration_category == 1 && (no_of_hours >= 1 && no_of_hours <=2))
	{
		cout << "Validated" << endl;
	}
	else if(duration_category == 2 && (no_of_hours > 2 && no_of_hours <= 5))
	{
		cout << "Validated" << endl;
	}
	else if(duration_category == 3 && (no_of_hours > 5))
	{
		cout << "Validated" << endl;
	}
	else
	{
		cout << "Not Validated" << endl;
		return 0;
	}
	cout << "Does the drive have a VIP card: ) ";
	cin >> VIP_card;
	switch(VIP_card)
	{
		case 1:
			discount = (base_parking_fee * 0.20);
			base_parking_fee = base_parking_fee - discount;

			break;
		case 0:
			cout << "No discount";
			break;
		default:
			cout << "Invalid Input";
			return 0;
	}
	cout << "Does the driver loss the ticket: ) ";
	cin >> lost_ticket;
	switch(lost_ticket)
	{
		case 1:
			lost_ticket_penalty = 500;
			break;
		case 0:
			break;
		default:
			cout << "Invalid Input";
			return 0;
	}
	cout << "(1:Bike | 2:Car | 3:Truck) " << vehicle_category << endl;
	cout << "(1:up to 2 hours | 2: more than 2 upto 5 | 3: more than 5 hours) " << duration_category << endl;
	cout << "No of hours: " << no_of_hours << endl;
	cout << "Base Parking fee" << base_parking_fee << endl;
	cout << "VIP card: " << VIP_card << endl;
	cout << "Discout Amount: " << discount << endl;
	cout << "Late charge: " << late_charge << endl;
	final_bill = (base_parking_fee - discount) + late_charge + lost_ticket_penalty;
	cout << "Final Bill: " << final_bill;
	return 0;
	}
			
				
	

