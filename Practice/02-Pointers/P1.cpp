#include <iostream>
using namespace std;


int main(){
    string name = "Saad";
    string * pname = &name;
    cout << pname;
}