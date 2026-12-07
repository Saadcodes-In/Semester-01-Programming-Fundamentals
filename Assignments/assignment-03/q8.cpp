#include <iostream>
using namespace std;

void Pattern(int n);

int main() 
{
    int n;

    cout << "Enter N: ";
    cin >> n;

    if (n < 1 || n > 12)
    {  
        cout << "N must be between 1 and 12.";                
        return 0;
    }
    else
    {
         Pattern(n);
    }
    return 0;                                                 
}


void Pattern(int n)
{
    int S,d0,d1,d;
    int stars = 0,outline = 0,sand = 0;                       
    S = (2*n) + 1;

    cout << "+";                                              
    for(int k = 0;k<S;k++)
    {
        cout << "-";
    }
    cout << "+" << endl;

    for(int i = 0;i<S;i++)
    {
        cout << "|";                                          
        for(int j = 0;j<S;j++)
        {
            d0 = i - n;
            if(d0<0)
            {
                d0 = d0 * -1;
            }
            d1 = j - n;
            if(d1<0)
            {
                d1 = d1 * -1;
            }
            d = d0 + d1;
            if(d == 0)
            {
                cout << "@";
            }
            else if(d>0 && d<n && (d%2)==1)     
            {
                cout << "*";
                stars++;                                      
            }
            else if(d>0 && d<n && (d%2)==0 && (i == n || j==n))     
            {
                cout << "+";
            }
            else if(d>0 && d<n )     
            {
                cout << " ";
            }
            else if(d==n)
            {
                outline++;                                    
                if(i < n)
                {
                    cout << i%10;
                }
                else if(i>n)
                {
                    cout << j%10;
                }
                else 
                {

                    if (j < n) 
                    {
                        cout << "<";
                    }
                    else 
                    {
                        cout << ">";
                    }
                
                  }
    

            }
            else                                              
            {
                cout << ".";
                sand++;
            }
            
        }
        cout << "|" << endl;                                  
    }

    cout << "+";                                              
    for(int k = 0;k<S;k++)
    {
        cout << "-";
    }
    cout << "+" << endl;

    cout << "Stars: " << stars << " Outline stones: " << outline << " Sand: " << sand << endl;   // ADDED
}
