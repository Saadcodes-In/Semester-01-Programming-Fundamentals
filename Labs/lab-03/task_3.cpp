#include <iostream>
#include <cmath>
using namespace std;

int main(){
	int completed_items, defective_items, Bonus_points, penalty, adjustment_points;
	double efficiency_percentage;
	double score;
	cout << "Enter Number of completed items: "; 
	cin >> completed_items;
	cout << "Enter Number of defective items: "; 
	cin >> defective_items;
	cout << "Enter Bonus points: "; 
	cin >> Bonus_points;
	cout << "Enter Penalty per defective item: "; 
	cin >> penalty;
	cout << "Enter Final adjustment points: "; 
	cin >> adjustment_points;
	cout << "Enter Efficiency percentage: "; 
	cin >> efficiency_percentage;
	score = completed_items * 10;
	score = score + Bonus_points - (defective_items * penalty);
	score = (score * efficiency_percentage/100);
	score = ((score + adjustment_points/2)*3);
	cout << "The final product score is: ";
	cout << score << endl;
	return 0;
	}
