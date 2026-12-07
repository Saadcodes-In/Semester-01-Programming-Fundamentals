#include <iostream>
using namespace std;

int CheckTribonacci(int num);
int Terms(int num);
int Tribonacci(int num);
void PrintTerms(int num);
int Below(int num);
int Above(int num);
int CountDigits(int s);
int DigitAt(int s,int pos);
void Pattern(int s,int t);
void Output(int n);

int main()
{
    int n;

    cout << "Enter a number (0 to 1000): ";
    cin >> n;
    if( n >= 0 && n <= 1000)
    {
        Output(n);
    }
    else
    {
        cout << "Invalid Input";
    }

    return 0;
}

int CheckTribonacci(int num)
{
    int a=0,b=0,c=1,n;
    for(int i = 1; a<=num; i++)
    {
        if(a == num)
        {
            return 1;
        }
        n = a + b + c;
        a = b;
        b = c;
        c = n;
    }
    return 0;
}

int Terms(int num)
{
    int a=0,b=0,c=1,n;
    for(int i = 1; a<=num; i++)
    {
        if(a == num)
        {
            return i;
        }
        n = a + b + c;
        a = b;
        b = c;
        c = n;
    }
    return 0;
}

int Tribonacci(int num)
{
    int a=0,b=0,c=1,n,sum=0;
    for(int i = 1; a<=num; i++)
    {
        sum += a;
        if(a == num)
        {
            return sum;
        }
        n = a + b + c;
        a = b;
        b = c;
        c = n;
    }
    return sum;
}

void PrintTerms(int num)
{
    int a=0,b=0,c=1,n;
    for(int i = 1; a<=num; i++)
    {
        cout << a;
        if(a == num)
        {
            break;
        }
        cout << " ";
        n = a + b + c;
        a = b;
        b = c;
        c = n;
    }
    cout << endl;
}

int Below(int num)
{
    int a=0,b=0,c=1,n,last=0;
    for(int i = 1; a<num; i++)
    {
        last = a;
        n = a + b + c;
        a = b;
        b = c;
        c = n;
    }
    return last;
}

int Above(int num)
{
    int a=0,b=0,c=1,n;
    for(int i = 1; a<=num; i++)
    {
        n = a + b + c;
        a = b;
        b = c;
        c = n;
    }
    return a;
}

int CountDigits(int s)
{
    int digits = 1;
    for(int temp = s/10; temp > 0; temp /= 10)
    {
        digits++;
    }
    return digits;
}

int DigitAt(int s,int pos)
{
    int digits = CountDigits(s);
    int divisor = 1;
    for(int i = 1; i < digits - pos; i++)
    {
        divisor *= 10;
    }
    return s / divisor % 10;
}

void Pattern(int s,int t)
{
    int digits = CountDigits(s);
    int index = 0;
    for(int i = 1; i<=t; i++)
    {
        for(int j = i; j<t; j++)
        {
            cout << " ";
        }
        for(int j = 1; j<=i; j++)
        {
            cout << DigitAt(s,index % digits);
            index++;
        }
        cout << endl;
    }
}

void Output(int n)
{
    if(CheckTribonacci(n) == 1)
    {
        int sum,terms;
        terms = Terms(n);
        sum = Tribonacci(n);
        cout << "Terms: ";
        PrintTerms(n);
        cout << "Terms used: " << terms << endl;
        cout << "Accumulated Sum: " << sum << endl;
        Pattern(sum,terms);
    }
    else
    {
        cout << "The Scroll rejects " << n << "." << endl;
        cout << "Nearest Tribonacci: " << Below(n) << " (below) and " << Above(n) << " (above)" << endl;
    }
}
