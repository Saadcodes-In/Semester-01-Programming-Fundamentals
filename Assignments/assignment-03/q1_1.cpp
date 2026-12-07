#include <iostream>
using namespace std;


void Output(int num);
int CountDigits(int num);
int DigitAt(int num,int pos);
int DigitSum(int num);
int CheckLucas(int num);
int Position(int num);
int Below(int num);
int Accumulate(int num);
int Above(int num);
void Diamond(int num);
void PrintRow(int num,int k);


int main()
{
	int number;
	cout << "Enter a number (1-123): " ;
	cin >> number;
	if( number > 0 && number < 124)
    {
		Output(number);
	}
	else
    {
		cout << "Invalid input. Enter a number from 1 to 123.";
	}
	return 0;
}

int CountDigits(int num)
{
	int digits =1;
	for(int temp = num/10;temp> 0; temp /=10)
    {
		digits++;
	}
	return digits;
}

int DigitAt(int num,int pos)
{
	int temp =num;
	for(int i =0;i <pos; i++){
		temp = temp / 10;
	}
	return temp % 10;
}

int DigitSum(int num)
{
	int sum = 0;
	for(int temp = num; temp > 0; temp /= 10){
		sum += temp % 10;
	}
	return sum;
}

int CheckLucas(int num)
{
	int first,second,next;
	first = 2;
	second = 1;
	for(int i = 0; i < 15; i++)
    {
		if(first == num)
        {
			return 1;
		}
		next = first + second;
		first = second;
		second = next;
	}
	return 0;
}

int Position(int num)
{
	int first,second,next;
	first = 2;
	second = 1;
	for(int i = 0; i < 15; i++){
		if(first == num){
			return i;
		}
		next = first + second;
		first = second;
		second = next;
	}
	return -1;
}

int Below(int num)
{
	int first,second,next,below;
	first = 2;
	second = 1;
	below = 0;
	for(int i = 0; i < 15; i++)
    {
		if(first < num && first > below)
        {
			below = first;
		}
		next = first + second;
		first = second;
		second = next;
	}
	return below;
}

int Above(int num)
{
	int first,second,next,above;
	first = 2;
	second = 1;
	above = 100000;
	for(int i = 0; i < 15; i++){
		if(first > num && first < above)
        {
			above = first;
		}
		next = first + second;
		first = second;
		second = next;
	}
	return above;
}

int Accumulate(int num)
{
	int first,second,next;
	int acc,power;
	first = 2;
	second = 1;
	acc = 0;
	power = 1;
	for(int i = 0; i < 15; i++)
    {
		acc = first * power + acc;
		if(first < 10)
        {
			power = power * 10;
		}
		else if(first < 100)
        {
			power = power * 100;
		}
		else{
			power = power * 1000;
		}
		if(first == num)
        {
			return acc;
		}
		next = first + second;
		first = second;
		second = next;
	}
	return acc;
}

void PrintRow(int num,int k)
{
	int d;
	d = CountDigits(num);
	for(int j = 1; j <= d-k; j++)
    {
		cout << " ";
	}
	for(int pos = k-1; pos >= 0; pos--)
    {
		cout << DigitAt(num,pos);
	}
	for(int pos = 1; pos <= k-1; pos++)
    {
		cout << DigitAt(num,pos);
	}
	cout << endl;
}

void Diamond(int num)
{
	int d;
	d = CountDigits(num);
	for(int k = 1; k <= d; k++)
    {
		PrintRow(num,k);
	}
	for(int k = d-1; k >= 1; k--)
    {
		PrintRow(num,k);
	}
}

void Output(int num)
{
	int acc;
	if(CheckLucas(num) == 1)
    {
		acc = Accumulate(num);
		cout << "Position: " << Position(num) << endl;
        cout << "Sum of digits: " << DigitSum(acc) << endl;
		cout << "Digits: " << CountDigits(acc) << endl;
		cout << "Accumulated number: " << acc << endl;
		Diamond(acc);
	}
	else{
		cout << num << " is NOT a Lucas number. The door stays sealed." << endl;
		cout << "Nearest Lucas numbers: " << Below(num) << " (below) and " << Above(num) << " (above)" << endl;
	}
}
