#include <iostream>
using namespace std;


int main()
{
    int a[6] = {1,2,3,4,5};
    int n = 6;
    int s;
    for(int i = 5;i>2;i--)
    {
        a[i]= a[i-1]; 
    
    }
    a[2] = 25;
}