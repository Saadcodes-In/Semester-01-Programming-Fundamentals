#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    int m[3][3] =
    {
        {1,2,3},
        {1,-9,7},
        {2,4,5}
    };

    int rowseen[3] = {0};
    int colsseen[3] = {0};

    for(int i = 0;i<3;i++)
    {
        for(int j = 0;j<3;j++)
        {
            if(m[i][j]<0)
            {
                rowseen[i] = 1;
                colsseen[j] = 1;
            }
        }
    }
    for(int i = 0;i<3;i++)
    {
        for(int j = 0;j<3;j++)
        {
            if(rowseen[i] == 1 || colsseen[j] == 1)
            {
                m[i][j] = -1;
            }
        }
    }
    for(int i = 0;i<3;i++)
    {
        for(int j = 0;j<3;j++)
        {
            cout << m[i][j];
        }
        cout << endl;
    }
}

