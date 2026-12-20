#include <iostream>
using namespace std;

int main()
{
    string n = "Titanic";
    char ch;
    ch = n[4];
    n[3] = ch;
    cout << n << endl;
    cout << ch;
}