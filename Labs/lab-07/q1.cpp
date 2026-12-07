#include <iostream>
#include <cmath>
using namespace std;

void showActivity(int steps) {
	if (steps < 5000)
		cout << "Low Activity\n";
	else if (steps < 10000)
		cout << "Moderate Activity\n";
	else
		cout << "High Activity\n";
}

void checkChange(int prev, int curr) {
	if (abs(curr - prev) > 5000)
		cout << "Sudden Change in Activity\n";
}

int main() {
	int users, mon, tues, wed, thur, fri, sat, sun;

	cout << "Enter the number of users: ";
	cin >> users;

	for (int i = 1; i <= users; i++)
	{
		cout << "\n===== User " << i << " =====\n";

		cout << "Enter the number of steps on Monday: ";
		cin >> mon;
		showActivity(mon);

		cout << "Enter the number of steps on Tuesday: ";
		cin >> tues;
		showActivity(tues);
		checkChange(mon, tues);

		cout << "Enter the number of steps on Wednesday: ";
		cin >> wed;
		showActivity(wed);
		checkChange(tues, wed);

		cout << "Enter the number of steps on Thursday: ";
		cin >> thur;
		showActivity(thur);
		checkChange(wed, thur);

		cout << "Enter the number of steps on Friday: ";
		cin >> fri;
		showActivity(fri);
		checkChange(thur, fri);

		cout << "Enter the number of steps on Saturday: ";
		cin >> sat;
		showActivity(sat);
		checkChange(fri, sat);

		cout << "Enter the number of steps on Sunday: ";
		cin >> sun;
		showActivity(sun);
		checkChange(sat, sun);

		int total = mon + tues + wed + thur + fri + sat + sun;

		cout << "\n--- Weekly Summary for User " << i << " ---\n";
		cout << "Total Steps: " << total << "\n";

		if (total < 25000)
			cout << "Category: Needs Improvement\n";
		else if (total < 50000)
			cout << "Category: Active\n";
		else
			cout << "Category: Highly Active\n";
	}

	return 0;
}
