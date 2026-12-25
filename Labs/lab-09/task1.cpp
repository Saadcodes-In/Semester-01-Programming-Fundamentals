#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    int n;

    cout << "Enter the number of scores: ";
    cin >> n;

    int scores[n];


    for (int i = 0; i < n; i++)
    {
        cout << "Enter score " << i + 1 << ": ";
        cin >> scores[i];
    }




    ofstream file("scores.txt");

    if (!file)
    {
        cout << "Error opening file!";
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        file << scores[i] << endl;
    }

    file.close();

    
    cout << "\nTop 5 Highest Scores:\n";

    for (int i = 0; i < n && i < 5; i++)
    {
        cout << scores[i] << endl;
    }

    return 0;
}
