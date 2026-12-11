#include <iostream>
using namespace std;

template <class T>
class Calculator 
{
    T a, b;

public:

    void getData() 
    {
        cout << "Enter two values: ";
        cin >> a >> b;
    }

    T addition() 
    {
        return a + b;
    }

    T findLarger() 
    {
        if (a > b) 
        {
            return a;
        }
        else 
        {
            return b;
        }
    }

    void display() 
    {
        cout << "Addition = " << addition() << endl;
        cout << "Larger Value = " << findLarger() << endl;
    }
};

int main() 
{

    Calculator<int> c1;

    cout << "Integer Calculator" << endl;
    c1.getData();
    c1.display();

    Calculator<float> c2;

    cout << "\nFloating Point Calculator" << endl;
    c2.getData();
    c2.display();

    return 0;
}
