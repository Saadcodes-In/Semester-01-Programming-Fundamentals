#include <iostream>

using namespace std;

int main() {
	int n;

	cout << "Enter a positive integer n: ";
	cin >> n;

	if (n <= 0) {
		cout << "Please enter a positive integer.\n";
		return 1;
	}

	double sum = 0.0;
	double factorial = 1.0;

	for (int i = 1; i <= n; i++)
	{
		factorial *= i;          
		sum += i / factorial;    
	}

	cout << "Sum of the series = " << sum << "\n";

	return 0;
}
