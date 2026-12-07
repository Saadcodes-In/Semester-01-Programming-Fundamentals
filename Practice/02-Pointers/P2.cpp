#include <iostream>
using namespace std;


int main(){
int x = 10;
int *p = &x;

*p = *p + 5;

cout << x << " " << *p << endl;
cout << (p == &x) << endl;

}