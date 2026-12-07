#include <iostream>
using namespace std;

void swapNum(int *pA,int *pB){
    
    int temp = *pA;
    *pA = *pB;
    *pB = temp;
   


}
int main(){

    int a = 3, b = 8;
    swapNum(&a, &b);
    cout << a << " " << b;
}