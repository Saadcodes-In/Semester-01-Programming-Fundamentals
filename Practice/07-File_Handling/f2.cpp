#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream file("scores.txt");

    if(!file)
    {
        cout << "File not availiable";
        return 1;
    }
    int n;

    while(file >> n)
    {
        cout << n << endl;
    }

    file.close();

}