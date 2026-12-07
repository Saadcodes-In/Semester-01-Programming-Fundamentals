//if_else statements
#include <iostream>
using namespace std;
int main(){
    int age,monthly_income,credit_score,no_of_years,existing_loan;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter your monthly income: ";
    cin >> monthly_income;
    cout << "Enter you credit score: ";
    cin >> credit_score;
    cout << "Enter number of years you have been working: ";
    cin >> no_of_years;
    cout << "Do you have any loan: ";
    cin >> existing_loan;
    if(age >= 18 && age <= 60 )
        {cout << "!";
            if(monthly_income >= 0)
            {cout << "!!";
                if(credit_score >= 300 && credit_score <= 850)
                {cout << "!!!";
                    if(no_of_years >= 2)
                    {cout << "!!!!";
                        if(existing_loan == 0)
                        cout << "you are eligible for the loan";}}}}
    else
        cout << "You are not eligible for the loan";
    return 0;
}