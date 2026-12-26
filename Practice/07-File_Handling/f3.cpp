#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream file("matrix.txt");
    int row=0,column=0,n,count=0;

    while(file >> n)
    {
        cout << n << endl;
        count++;
        if(count == 1)
        {
            row = n;
        }
        if(count == 2)
        {
            column = n;
        }
        if(count == 3)
        {
            for()
        }
    }
    file.close();
}   