#include <iostream>
using namespace std;

int main()
{	string name;
	int roll_number;
	bool feepaid;
	
	cout << "Enter Students name: ";
	cin >> name;
	cout << "Enter Students roll number: ";
	cin >> roll_number;
	cout << "Enter the status of fee( 1 for paid|2 for not paid): ";
	cin >> feepaid;
	
	if(feepaid == 1)
	{
		cout <<	"Admit card is available for download"; << endl;
	}
	else
	{
		cout << "Fee is unpaid. Admit card cannot be downloaded." << endl;
	}
	return 0;
}
