#include <iostream>
using namespace std;

int main()
	{
		int limit=0,temp=0,count=0;
		cout << "Enter the temperature limit: ";
		cin >> limit;
		int tempa[3][3] = {{70, 80, 90},
{85, 75, 80},
{60, 95, 85}};
		for(int i = 0;i<3;i++)
		{
			for(int j = 0;j<3;j++)
			{
				temp = tempa[i][j];
				if(temp > limit)
				{
					count++;
					temp =0;
				}
				else
					continue;
			}
		}
		cout << "Limit: " << limit << endl;
		cout << "Output: " << count << endl;
	}
			
		
