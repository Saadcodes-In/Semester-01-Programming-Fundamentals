#include <iostream>
#include <iomanip>
using namespace std;

int Spiral(int n);
int Perfect_Sq(int n);
int Composite(int n);
int Prime(int n);
int T1_Prime(int n);
int T2_Prime(int n);

int main() {
    int n;

    cout << "Enter N: ";
    cin >> n;

    if (n < 1 || n > 12) {                  
        cout << "Invalid input!";
        return 0;
    }
    else
    {
        Spiral(n);
    }

 
    return 0;
}

int Spiral(int n)
{
       int c_count = 0,t_count = 0,p_count = 0,s_count = 0;     
       for (int i = 0; i < n; i++) 
       {
        for (int j = 0; j < n; j++) 
        {

            int layer = i;

            if (j < layer)
                layer = j;

            if (n - 1 - i < layer)
                layer = n - 1 - i;

            if (n - 1 - j < layer)
                layer = n - 1 - j;

            int side = n - 2 * layer;
            int top = layer;
            int left = layer;
            int bottom = n - 1 - layer;
            int right = n - 1 - layer;

            int offset;


            if (i == top) {
                offset = right - j;
            }
            else if (j == left) {
                offset = side + (i - top - 1);
            }
            else if (i == bottom) {
                offset = 2 * side - 2 + (j - left);
            }
            else {
                offset = 3 * side - 3 + (bottom - i);
            }

            int number = side * side - offset;
            if(number == 1)
            {
                cout << ". ";
            }
            else if((Composite(number) == 1) && (Perfect_Sq(number) == 0))
            {
                cout << "C ";
                c_count++;                  
            }
            else if((Perfect_Sq(number) == 1))
            {
                cout << "S ";
                s_count++;                  
            }
            else if(T1_Prime(number) == 1 || T2_Prime(number) == 1)    
            {
                cout << "T ";
                t_count++;                  
            }
            else if((Prime(number)) == 1)
            {
                cout << "P ";
                p_count++;
            }

            
        }

        cout << endl;
    }
    cout << "C: " << c_count << " T: " << t_count << " P: " << p_count << " S: " << s_count << endl;   
    return 0;

}

int Perfect_Sq(int n)
{
    for(int i = 1;i<=n;i++)
    {
        if((i * i) == n)
        {
            return 1;
        }
        else
        {
            continue;
        }
        
    }
    return 0;
}


int Composite(int n)
{
    for(int i = 2;i<n;i++)
    {
        if((n%i)==0)
        {
            return 1;
        }
        else
        {
            continue;
        }

    }
    return 0;
}

int Prime(int n)
{
    for(int i = 2;i<n;i++)
    {
        if((n%i)==0)
        {
            return 0;
        }
        else
        {
            continue;
        }

    }
    return 1;
}

int T1_Prime(int n)
{
    int n2;
    n2 = n+2;
    
    for(int i = 2;i<n2;i++)
    {
        if((n2%i)==0)
        {
            return 0;
        }
        else
        {
            continue;
        }
   
    } 

    return 1;
}


int T2_Prime(int n)
{
    int n0;
    n0 = n-2;
    if(n0 < 2)                              
    {
        return 0;
    }
    
    for(int i = 2;i<n0;i++)
    {
        if((n0%i)==0)
        {
            return 0;
        }
        else
        {
            continue;
        }
   
    } 

    return 1;
}
