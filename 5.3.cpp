#include <iostream>
using namespace std;

int main() 
{

    int a, b;

    cout << "Enter two numbers for division: ";
    cin >> a >> b;

    try 
    {
        if (b == 0) 
        {
            throw b;
        }

        cout << "Division = " << a / b << endl;
    }
    catch (int x) 
    {
        cout << "Exception: Division by zero is not allowed!" << endl;
    }

    float balance = 5000, amount;

    cout << "\nEnter withdrawal amount: ";
    cin >> amount;

    try 
    {
        if (amount <= 0) 
        {
            throw 1;
        }
        else if (amount > balance) 
        {
            throw 2;
        }

        balance = balance - amount;
        cout << "Withdrawal successful!" << endl;
        cout << "Remaining Balance = " << balance << endl;
    }
    catch (int x) 
    {
        if (x == 1) 
        {
            cout << "Exception: Invalid withdrawal amount!" << endl;
        }
        else if (x == 2) 
        {
            cout << "Exception: Insufficient balance!" << endl;
        }
    }

    int num;

    cout << "\nEnter a number: ";
    cin >> num;

    try 
    {
        if (num < 0) 
        {
            throw num;
        }
        else if (num == 0) 
        {
            throw 'Z';
        }

        cout << "Number is positive." << endl;
    }
    catch (int x) 
    {
        cout << "Exception: Negative number!" << endl;
    }
    catch (char x) 
    {
        cout << "Exception: Number is zero!" << endl;
    }

    return 0;
}
