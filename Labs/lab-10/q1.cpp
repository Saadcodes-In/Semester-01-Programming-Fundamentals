#include <iostream>
using namespace std;


int main(){
	int size,number,largest_num=0,smallest_num=0,sum=0,freq=0;
	cout << "Enter the size of the array: ";
	cin >> size;
	
	int numbers[size];
	for(int i = 0;i<size;i++)
	{
		cout << "Enter the number: ";
		cin >> number;
		numbers[i] = number;
	}
	cout << "Even Numbers: " ;
	for(int i = 0;i<size;i++)
	{	
		
		if((numbers[i] % 2) == 0)
		{
			cout << numbers[i] << "| ";
		}
	}
	cout << endl;
	cout << "Odd Numbers: ";
	for(int i = 0;i<size;i++)
	{
		if((numbers[i] % 2) == 1)
		{
			cout << numbers[i] << "| ";
		}
		largest_num = numbers[0];
		if((numbers[i] > largest_num))
		{
			largest_num = numbers[i];
		}
		smallest_num = numbers[0];
		if((numbers[i] < smallest_num))
		{
			smallest_num = numbers[i];
		}
		sum+= numbers[i];
	}
	cout << endl;
	cout << "Reversed Array: " ;
	for(int i = size-1;i>=0;i--)
	{
		cout <<  numbers[i] << ",";
		
	}
	cout << endl;
	for(int i = 0;i<size;i++)
	{	
		bool isvisit = false;
		for(int k = 0;k<i;k++)
		{	
			if(numbers[k] == numbers[i])
			{
			isvisit = true;
			break;
			}
		}
		freq =  0;
		if(isvisit)
		{
		for(int j = 0;j<size;j++)
		{
			if(numbers[i] == numbers[j])
			{
				freq++;
				
			}
			
		}
		}
		cout << "The frequency of " << numbers[i] << " = " << freq;
		cout << endl;
	}
	
	
	cout << "Largest Number: " << largest_num << endl;
	cout << "Smalllest Number: " << smallest_num << endl;
	cout << "Sum: " << sum;
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	}
