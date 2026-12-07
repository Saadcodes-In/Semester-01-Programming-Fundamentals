#include <iostream>
using namespace std;

int main(){
    int m_dia=0,sec_dia=0;
    int num[4][4] = {
                    {1,2,3,4},
                    {5,6,7,8},
                    {9,10,11,12},
                    {13,14,15,16}
};
    for(int i = 0;i<4;i++)
    {
        for(int j=0;j<4;j++)
        {
            if(i==j)
            {
                m_dia += num[i][j];
            }
            else if((i + j) == 3)
            {
                sec_dia += num[i][j];
            }
        }
    }
    cout << "main diagonal: " << m_dia << endl;
    cout << "SEcondary Diagonal: " << sec_dia;
}