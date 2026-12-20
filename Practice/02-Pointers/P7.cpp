#include <iostream>
using namespace std;


int* findMax(int* arr,int n)
{
    int* maxptr = arr;
    for(int *p= arr + 1;p<arr + n;p++)
    {
        if(*p>*maxptr)
        {
            maxptr = p;
        }
    }
    return maxptr;
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid size" << endl;
        return 0;
    }

    int *a = new int[n];                     

    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int *m = findMax(a, n);

    cout << "Largest value: " << *m << endl;
    cout << "Position: " << m - a << endl;   

    delete[] a;                             
    a = nullptr;
    m = nullptr;                            

    return 0;
}