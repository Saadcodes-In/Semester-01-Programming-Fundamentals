#include <iostream>
using namespace std;

int CheckCatalan(int num);
int FindIndex(int num);
int Below(int num);
int Above(int num);
void Output(int x);
int Checker(int k);
int Hollow(int k);
int Solid(int k);

int main()
{
    int x;

    cout << "Enter a number (1 to 1000000): ";
    cin >> x;
    if(x >= 1 && x <= 1000000)
    {
        Output(x);
    }
    else
    {
        cout << "Invalid Input";
    }

    return 0;
}

int CheckCatalan(int num)
{
    int c = 1;
    for(int k = 0; c <= num; k++)
    {
        if(c == num)
        {
            return 1;
        }
        c = c * 2 * (2*k + 1) / (k + 2);
    }
    return 0;
}

int FindIndex(int num)
{
    int c = 1;
    if(num == 1)
    {
        return 1;
    }
    for(int k = 0; c <= num; k++)
    {
        if(c == num)
        {
            return k;
        }
        c = c * 2 * (2*k + 1) / (k + 2);
    }
    return -1;
}
void Output(int x)
{
    int below,above,runes1,runes2,runes3;
    if(CheckCatalan(x) == 1)
    {
        int n;
        cout << "Catalan Number" << endl;
        n = FindIndex(x);
        cout << "Catalan Index: " << n << endl;
        if(n % 3 == 0)
        {
            cout << "Style: Checker" << endl;
            runes1 = Checker(n);
            cout << "Total Runes: " << runes1;
        }
        else if(n % 2 == 1)
        {
            cout << "Style: Hollow" << endl;
            runes2 = Hollow(n);
            cout << "Total Runes: " << runes2;

        }
        else
        {
            cout << "Style: Solid" << endl;
            runes3 = Solid(n);
            cout << "Total Runes: " << runes3;
        }
        

    }
    else
    {
        cout << x << " is not a Catalan number" << endl;
        
        cout << "Nearest Catalan " << Below(x) << " below and " << Above(x) << " above";

    }
}

int Below(int num)
{
    int c = 1,d;
    d = c;
    for(int k = 0; c < num; k++)
    {
        d = c;
        c = c * 2 * (2*k + 1) / (k + 2);
    }
    return d;
}

int Above(int num)
{

    int c = 1;
    for(int k = 0; c <= num; k++)
    {
        c = c * 2 * (2*k + 1) / (k + 2);
    }
    return c;
}
int Solid(int k)
{
    int n,runes3=0;
    n = (2 * k) + 1;
    for(int i = 1;i<=n;i++)
    {
        for(int j = 1;j<=i;j++)
        {
            cout << " ";
        }
        for(int j = i;j<=n;j++)
        {
            cout << "#";
            runes3++;
        }
        for(int j = i;j<=n-1;j++)
        {
            cout << "#";
            runes3++;
        }
        cout << endl;
    }
    for(int i = 1;i<=n;i++)
    {
        for(int j = i;j<=n;j++)
        {
            cout << " ";
        }
        for(int j = 1;j<=i;j++)
        {
            cout << "#";
            runes3++;
        }
        for(int j = 1;j<=i-1;j++)
        {
            cout << "#";
            runes3++;
        }
        cout << endl;

    }
    return runes3;

}
   
int Hollow(int k)
{
    int size,width,runes2=0;
    size = (2 * k) + 1;
    for(int i = 1;i<=k+1;i++)
    {
        for(int j = 1;j<=i-1;j++)
        {
            cout << " ";
        }
        width = size - 2*(i-1);
        for(int j = 1;j<=width;j++)
        {
            if(i == 1 || j == 1 || j == width)
            {
                cout << "#";
                runes2++;
            }
            else
            {
                cout << " ";
            }
        }
        cout << endl;
    }
    for(int i = 1;i<=k;i++)
    {
        for(int j = 1;j<=k-i;j++)
        {
            cout << " ";
        }
        width = 2*i + 1;
        for(int j = 1;j<=width;j++)
        {
            if(i == k || j == 1 || j == width)
            {
                cout << "#";
                runes2++;
            }
            else
            {
                cout << " ";
            }
        }
        cout << endl;
    }
    return runes2;
}





int Checker(int k)
{
    int n,runes1=0;
    n = (2 * k) + 1;
    for(int i = 1;i<=n;i++)
    {
        for(int j = 1;j<=i;j++)
        {
            cout << " ";
        }
        for(int j = i;j<=n;j++)
        {
            if(j%2 == 1)
            {
            cout << "#";
            runes1++;
            }
            else
            {
                cout << "*";
            }
        }
        for(int j = i;j<=n-1;j++)
        {
            if(j%2 == 1)
            {
            cout << "#";
            runes1++;
            }
            else
            {
                cout << "*";
            }
        }
        cout << endl;
    }
    for(int i = 1;i<=n;i++)
    {
        for(int j = i;j<=n;j++)
        {
            cout << " ";
        }
        for(int j = 1;j<=i;j++)
        {
            if(j%2 == 1)
            {
                cout << "#";
                runes1++;
            }
            else
            {
                cout << "*";
            }

        }
        for(int j = 1;j<=i-1;j++)
        {
            if(j%2 == 1)
            {
            cout << "#";
            runes1++;
            }
            else
            {
                cout << "*";
            }
            
        }
        cout << endl;

    }
    return runes1;
}
