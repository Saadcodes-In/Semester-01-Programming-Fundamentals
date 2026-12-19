#include <iostream>
using namespace std;


int main(){
    int m[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    for(int r = 0; r < 3;r++)
    {
        for(int c = r+1; c<3;c++)
        {
            swap(m[r][c],m[c][r]);
        }
    }
    for(int c = 0;c<3;c++)
    {
        for(int r = 0;r<3;r++)
        {
            cout << m[c][r];
        }
    }
}