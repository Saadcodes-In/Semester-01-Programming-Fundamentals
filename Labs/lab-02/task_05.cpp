#include <iostream>
using namespace std;

int main(){
string name, mobile_model;
int no_phones;
float price_of_one_mobile,delivery_charges,discount_percentage;
char member;
cout << "Enter customer name: \n";
cin >> name;
cout << "Enter customer mobile model: \n";
cin >> mobile_model;
cout << "Enter no. of phones purchased: \n";
cin >> no_phones;
cout << "Enter price of one mobile: \n";
cin >> price_of_one_mobile;
cout << "Enter delivery charges: \n";
cin >> delivery_charges;
cout << "Enter Discount percentage: \n";
cin >> discount_percentage;
cout << "Is the customer a member? (Y for Yes or N for No) (char) \n";
cin >> member;
int phone_cost = price_of_one_mobile * no_phones;
int discount_amount = (phone_cost * discount_percentage)/100;
int final_bill = phone_cost - discount_amount + delivery_charges;
cout << "Customer name = " << name << "\n";
cout << "Total phone cost = " << phone_cost << "\n";
cout << "Discount amount = " << discount_amount << "\n";
cout << "Delivery_charges = " << delivery_charges << "\n";
cout << "Final bill = " << final_bill << "\n";
return 0;
}
