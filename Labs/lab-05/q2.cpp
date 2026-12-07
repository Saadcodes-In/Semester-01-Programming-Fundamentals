#include <iostream>
using namespace std;

int main(){
	char vehicle_category_code,university_parking_sticker;
	cout << "Enter one character vehicle category code: ";
	cin >> vehicle_category_code;
	switch(vehicle_category_code)
	{
		case 's':
		case 'S':
			cout << "Is the parking sticker availible: ";
			cin >> university_parking_sticker;
			switch(university_parking_sticker)
			{
				case 1:
				 	cout << "Access Granted";
				 	break;
				case 0:
					cout << "No parking sticker";
					break;
				default:
					cout << "Invalid input";
			}
			break;
		case 'f':
		case 'F':
			cout << "Directed towards the faculty parking area";
			break;
		case 'v':
		case 'V':
			cout << "Directed toward visitor parking and informed visitor pass is required";
			break;
		case 'e':
		case 'E':
			cout << "Immediately given priority";
			break;
		default:
			cout << "Category is invalid";
	}
	return 0;
	}
		
			

