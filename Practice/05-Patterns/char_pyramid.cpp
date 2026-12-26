#include <iostream>
using namespace std;

int main()
{
    
    for(int i = 0;i<5;i++)
    {
        char ch = 'A';
        //space
        for(int j = i;j<5;j++)
        {
            cout << " ";
        }

        //character
        for(int j = 0;j<=(2*i)+1;j++)
        {
            cout << ch;
            if(j <= (((2*i)+1)/2))   
                    {
                ch++;
            }        
            else
                ch--;
        }
        cout << endl;
    }

}