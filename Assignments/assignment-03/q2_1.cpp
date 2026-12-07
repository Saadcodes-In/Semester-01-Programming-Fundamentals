#include <iostream>
using namespace std;

int main()
{
    int N;

    cout << "Enter N: ";
    cin >> N;

    if (N < 3 || N > 17)
    {
        cout << "N must be between 3 and 17.";
        return 0;
    }
    for(int i = 1;i<=N;i++)
    {
        for(int j = 1; j<=N;j++)
        {
            if(i==j && (i+j) == N+1)
            {
                cout << "@ ";
            }
            else if(i==j)
            {
                cout << "* ";
            }
            else if((i+j) == N+1)
            {
                cout << "# " ;
            }
            else if((i%2) == 1)
            {
                cout << i << " ";
            }
            else
            {
                if(i == 2)
                {
                    char ch = 'A' + 1;
                    cout << ch << " ";
                }
                else if(i == 4)
                {
                    cout << "D" << " ";
                }
                else if(i == 6)
                {
                    cout << "F" << " ";
                }
                else if(i == 8)
                {
                    cout << "H" << " ";
                }
                else if(i == 10)
                {
                    cout << "J" << " ";
                }
                else if(i == 12)
                {
                    cout << "L" << " ";
                }
                else if(i == 14)
                {
                    cout << "N" << " ";
                }
                else 
                    cout << "P" << " ";
                
                
            }

    
        }
        cout << endl;
    }

}
