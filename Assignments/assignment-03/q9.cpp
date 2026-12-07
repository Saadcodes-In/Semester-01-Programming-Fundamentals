#include <iostream>
#include <iomanip>
using namespace std;

int CheckPrime(int num);
int FindGcd(int a,int b);
int phi(int num);
void Footer(int num);
void PrintGrid(int num);

int main()
{
    int n;
    cout << "Enter N (1 to 30): ";
    cin >> n;

    if ( n < 1 || n > 30) 
    {
        cout << "N must be between 1 and 30." << endl;
        return 0;
    }
    else{
        PrintGrid(n);
        Footer(n);                      
    }
    
    return 0;
}

int CheckPrime(int num)
{
    if(num < 2)                         
    {
        return 0;
    }
    for(int i = 2;i<num;i++)
    {
        if((num % i) == 0)
        {
            return 0;                   
        }
    }
    return 1;                           
}

int phi(int num)
{
    int count = 0;
    for(int j =1;j<=num;j++)
    {
        if(FindGcd(num,j) == 1)
        {
            count++; 
        }
    }
    return count;                       
}

int FindGcd(int a,int b)
{
    int smaller,gcd;
    smaller = (a<b)? a: b;
    for(int d = smaller; d>0;d--)
    {
        if((a%d)==0 && (b%d)==0)
        {
            gcd = d;
            return gcd;
        }
    }
    return 0;

}

void Footer(int num)
{
    int total,cp_cells = 0,prime_cells = 0,comp_cells = 0;
    int g,x,farey = 1,best_row = 1,best_phi = 0;
    total = num*num;

    // count every cell of the grid
    for(int i = 1;i<=num;i++)
    {
        for(int j = 1;j<=num;j++)
        {
            g = FindGcd(i,j);
            if(g==1)
            {
                cp_cells++;             
            }
            else if(CheckPrime(g) == 1)
            {
                prime_cells++;          
            }
            else
            {
                comp_cells++;           
            }
        }
    }

    // Farey length and the row with the largest phi
    for(int i = 1;i<=num;i++)          // go through every row, 1 to num
{
    x = phi(i);                    // x = phi of this row (how many j <= i are coprime with i)
                                   // we call phi ONCE and store it, so we can use x twice below

    farey = farey + x;             // add this row's phi to the running total
                                   // farey started at 1, so it becomes 1 + phi(1) + phi(2) + ...

    if(x > best_phi)               // is this row's phi bigger than the best one seen so far?
    {                              // (> and not >=, so a tie does NOT replace the earlier row)
        best_phi = x;              // yes: remember this new biggest phi
        best_row = i;              // and remember which row it came from
    }
}

    cout << "Coprime cells: " << cp_cells << " of " << total << " (" << cp_cells * 100 / total << "%)" << endl;
    cout << "Prime-gcd cells: " << prime_cells << " Composite-gcd cells: " << comp_cells << endl;
    cout << "Farey length F_" << num << " = " << farey << endl;
    cout << "Row with the largest phi: " << best_row << " (phi = " << best_phi << ")" << endl;
}

void PrintGrid(int num)
{
    int g,x;
    for(int i = 1;i<=num;i++)
    {
        for(int j = 1;j<=num;j++)
        {
            g = FindGcd(i,j);
            if(g==1)
            {
                cout << setw(3) << "*";
            }
            else if(CheckPrime(g) == 1)
            {
                cout << setw(3) << g;
            }
            else
            {
                cout << setw(3) << "#";
            }
            
        }
        x = phi(i);
        cout << " | phi(" << i << ") = " << x;     // CHANGED: correct text
        cout << endl;
    }
}
