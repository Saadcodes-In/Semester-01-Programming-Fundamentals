#include <iostream>
using namespace std;

int main()
{
    char ch = 'A';
    for(int i = 0;i<5;i++)
    {
        for(int j = 0;j<=i;j++)
        {
            cout << ch; 
            ch++;
        }
        ch = 'A';
        cout << endl;
    }

    char ch2 = 'A';
    for(int i = 0;i<5;i++)
    {
        for(int j = i;j<5;j++)
        {
            cout << ch2; 
            ch2++;
        }
        ch2 = 'A';
        cout << endl;
    }

    
}

