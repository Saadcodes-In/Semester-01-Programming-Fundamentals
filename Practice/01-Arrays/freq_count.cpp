#include <iostream>
using namespace std;

int main(){
    int arr[5] = {2,3,2,2,3};
    for(int i = 0;i<5;i++)
    {
        bool already_counted = false;
        int count = 0;
        for(int j = 0;j<i;j++)
        {
            if(arr[i] == arr[j])
            {
                already_counted = true;
                break;
            }

        }
        if(already_counted)
        {
            continue;
        }
        for(int j = 0;j<5;j++)
        {
            if(arr[i]== arr[j])
            {
                count++;
            }
        }
        cout << "The number " << arr[i] << " appears " << count << " times" << endl;
    }
    
}