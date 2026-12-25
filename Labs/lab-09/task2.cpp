#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    ifstream file("input.txt");

    if (!file)
    {
        cout << "Error opening file!";
        return 1;
    }

    string words[1000];
    int frequency[1000];
    int count = 0;

    string word;


    while (file >> word)
    {
        string clean = "";

        
        for (int i = 0; i < word.length(); i++)
        {
            if (isalpha(word[i]))
            {
                clean += tolower(word[i]);
            }
            else if (word[i] == '+' && word == "C++")
            {
                clean += '+';
            }
        }

        if (clean == "")
            continue;

        int index = -1;

        for (int i = 0; i < count; i++)
        {
            if (words[i] == clean)
            {
                index = i;
                break;
            }
        }


        if (index != -1)
        {
            frequency[index]++;
        }
        else
        {
            words[count] = clean;
            frequency[count] = 1;
            count++;
        }
    }

    file.close();


    cout << "Word\tFrequency" << endl;

    for (int i = 0; i < count; i++)
    {
        cout << words[i] << "\t" << frequency[i] << endl;
    }

    return 0;
}
