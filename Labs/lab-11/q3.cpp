#include <iostream>
using namespace std;

int main() 
{
    const int n = 3;
    int m[n][n] = {{1, 2, 3},
                   {3, 1, 2},
                   {2, 3, 1}};

    bool valid = true;

   
    for (int i = 0; i < n; i++) 
    {
        int rowSeen[n + 1] = {0};
        int colSeen[n + 1] = {0};

        for (int j = 0; j < n; j++) 
        {
            int r = m[i][j];   
            int c = m[j][i];   

           
            if (r < 1 || r > n || rowSeen[r] == 1) 
            {
            valid = false;
            }
            else
            { 
            	rowSeen[r] = 1;
	    }
            if (c < 1 || c > n || colSeen[c] == 1) 
            {
            valid = false;
            }
            else 
            {
            colSeen[c] = 1;
            }
        }
    }

    if (valid) cout << "true" << endl;
    else cout << "false" << endl;

    return 0;
    
}
