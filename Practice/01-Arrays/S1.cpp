#include <iostream>
using namespace std;

int CountEven(int arr[],int n){
    int even = 0;
    for(int i = 0;i<n;i++)
    {
        if((arr[i]%2)==0)
        {
            even++;
        }
        else
        {
            continue;
        }
    }
    return even;

}
int main(){
    int n,as;
    int arr[10];
    for(int i = 0;i<10;i++)
    {
        n = 0;
        cout << "Enter the " << i+1 << " number: ";
        cin >> n;
        arr[i] = n;
    }
    as = CountEven(arr,10);
    cout << "Even NUmbers: " << as;
    return 0;
    

}