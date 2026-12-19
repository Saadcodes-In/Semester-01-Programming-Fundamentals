#include <iostream>
using namespace std;


int main()
{
    int a[6]={9,4,7,1,8,2};
    int n = sizeof(a)/sizeof(a[0]);
    for(int i = 0;i<n-1;i++)
        for(int j = 0;j<n-1;j++)
        {
            if(a[j]<a[j+1])
                swap(a[j],a[j+1]);
        }
}