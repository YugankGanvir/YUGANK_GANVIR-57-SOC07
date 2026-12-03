#include <iostream>
using namespace std;

class B;

class A
{
    int num1;

public:
    void getData()
    {
        cout << "Enter number for Class A: ";
        cin >> num1;
    }

    friend void compare(A, B);
};

class B
{
    int num2;

public:
    void getData()
    {
        cout << "Enter number for Class B: ";
        cin >> num2;
    }

    friend void compare(A, B);
};

void compare(A obj1, B obj2)
{
    if (obj1.num1 > obj2.num2)
        {
        cout << "Class A has greater value.";
        }
    else if (obj1.num1 < obj2.num2)
        {
        cout << "Class B has greater value.";
        }
    else
        {
        cout << "Both values are equal.";
        }
}

int main()
{
    A a;
    B b;

    a.getData();
    b.getData();

    compare(a, b);

    return 0;
}
