#include <iostream>

using namespace std;

int CheckPrime(int num);
int CheckPalindrome(int num);
int CheckEmirp(int num);
int CheckArmstrong(int num);
int Perfect(int num);
int CheckHappy(int num);
int CheckHarshad(int num);
int CheckAbundant(int num);
void Output(int a,int b);

int main()
{
    int L,R;
    cout << "Enter range start: ";
    cin >> L;
    cout << "Enter range end: ";
    cin >> R;
    if(L >= 1 && L<= R && R >= L && R <= 10000 )
    {
        Output(L,R);
    } 
    else
    {
        cout << "Invalid Range";
        return 0;
    }
    return 0;
}

void Output(int a,int b)
{
    int titles,prime=0,harshad=0,abundant=0,happy=0,perfect=0,emirp=0,palindrome=0,armstrong=0;
    int isPr,isEm,isPal,isArm,isPer,isHap,isHar,isAbu;
    for(int i = a; i<=b;i++)
    {
        titles = 0;
        isPr = 0; isEm = 0; isPal = 0; isArm = 0;
        isPer = 0; isHap = 0; isHar = 0; isAbu = 0;

        if(CheckPrime(i) == 1)
        {
            titles+=1;
            prime+=1;
            isPr = 1;
            if(CheckEmirp(i) == 1)
            {
                titles+=1;
                emirp+=1;
                isEm = 1;
            }
            if(CheckPalindrome(i) == 1)
            {
                titles+=1;
                palindrome+=1;
                isPal = 1;
            }
        }
        if(CheckAbundant(i) == 1)
        {
            titles+=1;
            abundant+=1;
            isAbu = 1;
        }
        if(CheckArmstrong(i)==1)
        {
            titles +=1;
            armstrong+=1;
            isArm = 1;
        }
        if(CheckHarshad(i) == 1)
        {
            titles += 1;
            harshad +=1;
            isHar = 1;
        }
        if(Perfect(i) ==1)
        {
            titles += 1;
            perfect +=1;
            isPer = 1;
        }
        if(CheckHappy(i) == 1)
        {
            titles += 1;
            happy += 1;
            isHap = 1;
        }

        if(titles >=4)
        {
            cout << i << ": ";
            if(isPr == 1)  { cout << "Prime "; }
            if(isPal == 1) { cout << "Palindrome "; }
            if(isPer == 1) { cout << "Perfect "; }
            if(isArm == 1) { cout << "Armstrong "; }
            if(isEm == 1)  { cout << "Emirp "; }
            if(isHar == 1) { cout << "Harshad "; }
            if(isAbu == 1) { cout << "Abundant "; }
            if(isHap == 1) { cout << "Happy "; }
            cout << endl;
        }
    }

    cout << "Primes: " << prime << endl;
    cout << "Emirp: " << emirp << endl;
    cout << "Palindrome: " << palindrome << endl;
    cout << "Armstrong: " << armstrong << endl;
    cout << "Abundant: " << abundant << endl;
    cout << "Perfect: " << perfect << endl;
    cout << "Happy: " << happy << endl;
    cout << "Harshad: " << harshad << endl;
}

int CheckPrime(int num)
{
    if(num < 2)
    {
        return 0;
    }
    for(int i = 2; i< num ; i++)
    {
        if((num % i) == 0)
        {
            return 0;
        } 
        
    }
    return 1;
}

int CheckPalindrome(int num)
{
    int d,c,rev = 0;
    d = num;
    if(num < 10 && num > 0)
    {
        return 1;
    }
    for(int i = 1; d > 0;i++)
    {
        c = d%10;
        rev = rev * 10 + c;
        d/=10;

    }
    if(rev == num)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int CheckEmirp(int num)
{
    int d,rev = 0,c;
    d = num;
    for(int i = 1; d > 0; i++)
    {
        c = d%10;
        rev = rev * 10 + c;
        d/=10;
    }
    if(CheckPrime(rev)== 1 && rev != num)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int CheckArmstrong(int num)
{
    if(num < 10 && num > 0)
    {
        return 1;
    }

    int d,c,arm,digits,d1,c1,power;
    digits = 0;
    d = num;
    d1 = num;
    arm = 0;
    for(int i = 1; d> 0; i++)
    {
        c = d%10;
        d/=10;
        digits++;
    }
    for(int i = 1; d1> 0; i++)
    {
        c1 = d1%10;
        power = 1;
        for(int j = 1; j <= digits; j++)
        {
            power = power * c1;
        }
        arm += power;
        d1/=10;
    }
    if(arm == num)
    {
        return 1;
    }
    else
    {
        return 0;
    }

}

int Perfect(int num)
{
    int div=0;
    if(num == 1)
    {
        return 0;
    }
    for(int i =1;i<num;i++)
    {
        if((num % i) == 0)
        {
            div+=i;
        }
    }
    if(div == num)
    {
        return 1;
    }
    else
    {
        return 0;
    }

}

int CheckHappy(int num)
{
    int d,c,hap,r;
    c = num;
    for(int i = 1;i <=50;i++)
    {
        hap = 0;
        d = c;
        for(int j = 1;d>0;j++)
        {
            r = d%10;
            hap += (r*r);
            d/=10;
        }

        if(hap == 1)
        {
            return 1;
        }
        else
        {
             c = hap;
        }
    }
    return 0;
        
}

int CheckHarshad(int num)
{
    if(num < 10 && num > 0)
    {
        return 1;
    }

    int c,d,har=0;
    c = num;
    for(int i = 1;c>0;i++)
    {
        d = c%10;
        har+=d;
        c/=10;
    }
    if((num%har) == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int CheckAbundant(int num)
{
    int p_div = 0;
    
    for(int i= 1;i < num;i++)
    {
        if((num % i ) == 0)
        {
            p_div+=i;
        }
    }
    if(p_div > num)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
