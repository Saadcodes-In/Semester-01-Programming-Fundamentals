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

    for(int i = 0; i<n;i++){
        file << scores[i] << endl;
    }
    file.close();
}