#include <iostream>
using namespace std;


int main()
{
    int n=5;
    int space = 2*(n-1);
    for(int i = 1;i<=n;i++)
    {
        // numbers
        for(int j = 1;j<=i;j++)
        {
            cout << j;
        }

        // spaces
        for(int j = 1;j<=space;j++)
        {
            cout << " ";
        }
    
        //numbers
        for(int j = i;j>=1;j--)
        {
            cout << j;
        }
        space -=2;
        cout << endl;
    }
return 0;
}