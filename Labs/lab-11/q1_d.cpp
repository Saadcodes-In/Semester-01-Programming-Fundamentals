#include <iostream>
using namespace std;

int main() {
    int m[3][3] = {{1, 2, 3}, {4, 0, 6}, {7, 8, 9}};
    int rowZero[3] = {0, 0, 0};
    int colZero[3] = {0, 0, 0};


    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (m[i][j] == 0) {
                rowZero[i] = 1;
                colZero[j] = 1;
            }
        }
    }


    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (rowZero[i] == 1 || colZero[j] == 1) {
                m[i][j] = 0;
            }
        }
    }


    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << m[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
