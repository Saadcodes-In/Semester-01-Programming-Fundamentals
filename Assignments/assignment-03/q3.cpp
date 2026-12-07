#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
    {
    int code;
    int attempt,guess,cop_guess;
    attempt = 7;
    cout << "Enter 0 for a random code, or a 5-digit code (digits 1-8):" ;
    cin >> code;
    if(code > 9999 && code < 100000)
    {
        int n,digit;
        n = code;
        //Checking if 0 is inside code
        for(int i = 1; n>0;i++)
        {
            digit = n%10;
            if(digit == 0)
            {
                cout << "0 cannot be in digits";
                return 0;
            }
            else
            {
                n/=10;
            }
           
        }
        
    }
    else if(code == 0)
    {

        srand(time(0));
        for(int i = 0;i < 5;i++)
        {
            int digit = rand() % 8 + 1;
            code = code * 10 + digit;
            
        }

        int n,digit1;
        n = code;
        for(int i = 1;n>0;i++)
        {
            digit1 = n%10;

            if(digit1 == 0)
            {
                cout << "0 cannot be in digits";
                return 0;
            }

            else
            {
                n/=10;
            }
        
        }

                        }

    else
    {
        cout << "Invalid Secret code";
        return 0;
    }

    for(int i = 1;i<= 8;i++)
    {
        if(attempt == 0)
        {
            cout << "The Sphinx Wins " << endl;
            cout << "The code was: " << code;
            return 0;
        }

        cout << "Guess " << i << " Enter digits (1-8): ";
        cin >> guess;

        if(guess < 10000 || guess >  99999)
        {
            cout << "Invalid guess! The Sphinx laughs. Attempt wasted." << endl;
            cop_guess == guess;
            attempt--;
        }
        else if(cop_guess == guess) 
        {
            cout << "Repeated guess! The Sphinx yawns. Attmept wasted" << endl;
            cop_guess == guess;
            attempt--;
        }
        else
        {
            int Black_Pig=0,White_Pig=0,n,g,total,n1,g1,InGuess,InCode;
            n = code;
            g = guess;
            cop_guess = guess;

            for(int i = 1;i<=5;i++)
            {
                if(n%10 == g%10)
                {
                    Black_Pig++;
                }
                n/=10;
                g/=10;
            }
            total = 0;
            for(int i = 1; i<=8; i++)
            {
                n1 = code;
                g1 = guess;
                InGuess = 0;
                InCode = 0;
                for(int j = 1;j<=5 ; j++)
                {
                    if((n1%10) == i)
                    {
                        InCode++;
                    }
                    if((g1%10)== i)
                    {
                        InGuess++;
                    }
                    n1/=10;
                    g1/=10;
                    total +=(InGuess < InCode)? InGuess:InCode;
                }
            
            }

            White_Pig = total - Black_Pig;
            if(Black_Pig == 5)
            {
                int s;
                cout << "Black Pigs: " << Black_Pig << endl;
                cout << "You cracked the code!";
                s = 100 -12 * (attempt-1);
                cout << "Score: " << s << "/100";

                return 0;
            }

            attempt--;
            cout << "Black Pigs: " << Black_Pig << endl;
            cout << "White Pig: " << White_Pig << endl;
            
        }

    }
    
    return 0;

    }

