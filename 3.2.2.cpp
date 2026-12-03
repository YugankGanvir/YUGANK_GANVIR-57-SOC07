#include <iostream>
using namespace std;

class Shape
{
public:
    void displayShape()
    {
        cout << "This is a Shape." << endl;
    }
};

class Circle : public Shape
{
public:
    float radius;

    void getCircle()
    {
        cout << "Enter Radius of Circle: ";
        cin >> radius;
    }

    void displayCircle()
    {
        cout << "Area of Circle: " << 3.14 * radius * radius << endl;
    }
};

class Rectangle : public Shape
{
public:
    float length, breadth;

    void getRectangle()
    {
        cout << "Enter Length: ";
        cin >> length;

        cout << "Enter Breadth: ";
        cin >> breadth;
    }

    void displayRectangle()
    {
        cout << "Area of Rectangle: " << length * breadth << endl;
    }
};

int main()
{
    Circle c;
    Rectangle r;
    cout << "Circle Details:" << endl;
    c.displayShape();
    c.getCircle();
    c.displayCircle();
    cout << "\nRectangle Details:" << endl;
    r.displayShape();
    r.getRectangle();
    r.displayRectangle();
    return 0;
}
