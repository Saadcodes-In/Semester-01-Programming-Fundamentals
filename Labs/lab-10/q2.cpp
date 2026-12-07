#include <iostream>
using namespace std;
#include <algorithm>
int main()
{
	int smallest_path;
	int size_1,size_2;
	cout << "Enter the number of points of path 1: ";
	cin >> size_1;
	int path1[size_1];
	cout << "Enter the number of points of path 2: ";
	int path2[size_2];
	for(int i = 0;i<size_1;i++)
	{
		cout << "Enter the path numbers : ";
		cin >> size_1;
	}
	for(int i = 0;i<size_2;i++)
	{
		cout << "Enter the path numbers : ";
		cin >> size_2;
	}
	int sum_1=0,sum_2=0,sum_c1=0,sum_c2=0;
	for(int i = 0; i<size_1; i++)
	{
		sum_1 += path1[i];
	}
	for(int i = 0; i<size_2; i++)
	{
		sum_2 += path2[i];
	}
	for(int i = 0,j=0; i<size_1; i++,j++)
	{
			if(path1[i] == path2[j])
			{
				for(int k = i;k<size_1;k++)
				{
				sum_c1 += path2[k];
				}
				break;
			}
			else
			{
				sum_c1 += path1[i];
			}
	}
	for(int i = 0,j=0; i<size_1; i++,j++)
	{
			if(path2[j] == path1[i])
			{
				for(int k = i;k<size_1;k++)
				{
				sum_c2 += path1[k];
				}
				break;
			}
			else
			{
				sum_c2 += path2[i];
			}
	}
	cout << sum_1 << endl;
	cout << sum_2 << endl;
	cout << sum_c1 << endl;
	cout << sum_c2 << endl;
	smallest_path = min({sum_1,sum_2,sum_c1,sum_c2});
	cout << "Smallest Path: " << smallest_path << endl;
	
	
	
}
