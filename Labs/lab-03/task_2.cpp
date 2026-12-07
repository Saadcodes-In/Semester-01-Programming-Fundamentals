#include <iostream>
#include <cmath>
using namespace std;
int main(){
	int total_students;
	cout << "Enter total no of students: ";
	cin >> total_students;
	int students_allowed;
	cout << "Enter total no of students allowed in one row: ";
	cin >> students_allowed;
	int complete_rows = total_students/students_allowed;
	int students_remainig = total_students%students_allowed;
	cout << "Complete Rows: " << complete_rows << endl;
	cout << "Students Remaining: "<< students_remainig << endl;
	return 0;
	}
