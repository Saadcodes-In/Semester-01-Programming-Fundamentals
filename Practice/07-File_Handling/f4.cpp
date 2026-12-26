#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream file("scores.txt",ios::app);
    file << "hello";

}