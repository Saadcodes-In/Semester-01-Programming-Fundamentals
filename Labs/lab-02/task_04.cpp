#include <iostream>

using namespace std;

int main(){
string name;
int roll_number,classes_attend;
float hours;
char accomodation;
cout << "Enter your name and roll no? ";
cin >> name, roll_number;
cout << "Enter the number of classes you have attend: ";
cin >> classes_attend;
cout << "Enter the number of hours you study after class: ";
cin >> hours;
cout << "Enter whether you are a hostelite or day scholar (char, e.g., ‘H’ for hostelite, ‘D’ for day scholar: ).";
cin >> accomodation;
cout << "user name = " << name << "\n";
cout << "roll number = " << roll_number << "\n";
cout << "classes attended = " << classes_attend << "\n";
cout << "Accomodation = "  << classes_attend <<  "\n";
cout << "Hours studied = "  << hours << "\n";
return 0;
}
