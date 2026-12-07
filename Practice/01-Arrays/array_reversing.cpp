#include <iostream>
using namespace std;


// Swapping values in an array
int main(){
    const  int n = 9;
    int p=4;
    int x = 9;

    int arr[n] = {1,2,3,4,5,6,7,8,9};
    for(int i = 0;i<p;i++)
    {
        int t = arr[i];
        arr[i] = arr[x-i-1];
        arr[x-i-1] = t;
    }
    for(int i = 0;i<n;i++)
    {
        cout << arr[i] << endl;
    }
    cout << x/2;
    return 0;
}