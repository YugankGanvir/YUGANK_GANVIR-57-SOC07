#include <iostream>
using namespace std;

class A
{
    int num;

public:
    A()
    {
        num = 100;
    }

    friend class B;
};

class B
{
public:
    void display(A obj)
    {
        cout << "Private member of Class A: " << obj.num;
    }
};

int main()
{
    A a;
    B b;
    b.display(a);
    return 0;
}
