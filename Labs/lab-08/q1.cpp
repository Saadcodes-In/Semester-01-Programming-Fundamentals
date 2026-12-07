#include <iostream>
using namespace std;

int main(){
	int n;
	cout << "Enter the upper limit: ";
	cin >> n;
	
	if(n==0)
	{ 
		cout << "No Triplet";
		return 0;
	}
	for(int a = 1; a<=n; a++)
	{
		for(int b = a; b<=n; b++)
		{
			for(int c = b; c<=n; c++)
			{
				if(a*a + b*b == c*c)
				{
					cout << "(" << a << "," << b << "," << c << ")";
					cout << endl;
				}
			}
		}
	}
	}
		
			
		
