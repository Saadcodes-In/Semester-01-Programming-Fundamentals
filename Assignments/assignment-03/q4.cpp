#include <iostream>
using namespace std;

int FirstEliminated(int n,int k);
int Elimination_P(int n,int k,int p);
int LuckyCircles(int n,int k);
void Show(int n,int k,int p);


int main() 
{
    int K,P,N;
    cout << "Enter the number of people: ";
    cin >> N;
    cout << "Enter the step: ";
    cin >> K;
    cout << "Enter the person to track: ";
    cin >> P;
    if(N>= 3 && K>=1 && P>=1 && P<=N)
    {
        Show(N,K,P);

    }
    else
    {
        cout << "Invalid Input";
    }
}

int FirstEliminated(int n,int k)
{
    return (k-1) % n + 1;
}

int FindSurvivor(int n,int k,int pos)
{
    int x = (k-1) % pos;
    for(int size = pos+1; size <= n; size++)
    {
        x = (x + k) % size;
    }
    return x + 1;
}

int Elimination_P(int n,int k,int p)
{
    int pos = p - 1;
    int size,out;
    for(int turn = 1; turn <= n; turn++)
    {
        size = n - turn + 1;
        out = (k-1) % size;
        if(pos == out)
        {
            return turn;
        }
        pos = (pos - out - 1 + size) % size;
    }
    return n;
}

int LuckyCircles(int n,int k)
{
    int champ = 0,lucky = 0;
    for(int size = 1; size <= n; size++)
    {
        if(size > 1)
        {
            champ = (champ + k) % size;
        }
        if(champ == 0)
        {
            lucky++;
        }
    }
    return lucky;
}

void Show(int n,int k,int p)
{
    int turn;
    cout << "First eliminated: " << FirstEliminated(n,k) << endl;
    cout << "Third last survivor: " << FindSurvivor(n,k,3) << endl;
    cout << "Runner-up: " << FindSurvivor(n,k,2) << endl;
    cout << "Champion: " << FindSurvivor(n,k,1) << endl;

    turn = Elimination_P(n,k,p);
    if(turn == n)
    {
        cout << "Person " << p << " is the champion." << endl;
    }
    else
    {
        cout << "Person " << p << " is eliminated in turn " << turn << "." << endl;
    }
    cout << "Lucky circles: " << LuckyCircles(n,k) << endl;
}

