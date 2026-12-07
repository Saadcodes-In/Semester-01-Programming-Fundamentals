#include <iostream>
using namespace std;

int main() 
{
    int a[5][5] = {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {11, 12, 13, 14, 15},
        {16, 17, 18, 19, 20},
        {21, 22, 23, 24, 25}
    };
    int sum[5];


    for (int i = 0; i < 5; i++) 
    {
        sum[i] = 0;
        for (int j = 0; j < 5; j++) 
        {
            sum[i] = sum[i] + a[i][j];
        }
    }


    for (int i = 0; i < 5; i++) {
        cout << sum[i] << " ";
    }
    cout << endl;

    return 0;
}
