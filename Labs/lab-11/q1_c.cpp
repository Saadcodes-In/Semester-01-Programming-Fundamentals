#include <iostream>
using namespace std;

int main()
	{
		int out_sum=0;
		
		int tempa[3][3] = {{12, 10, 10},
{10, 75, 10},
{10, 10, 10}};
		for(int i = 0;i<3;i++)
		{
			for(int j = 0;j<3;j++)
			{
				if(i==1 && j==1)
				{
					continue;
				}
				else
				{
			
				out_sum += tempa[i][j];
				
				}
		}
		
		}
		cout << "Output: " << out_sum;
	}
