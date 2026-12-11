
#include <iostream>
using namespace std;

class PersonalDetails 
{
public:
    string name;
    int age;

    void getPersonalDetails() 
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;
    }
};

class SalaryDetails 
{
public:
    float salary;

    void getSalaryDetails() 
    {
        cout << "Enter Salary: ";
        cin >> salary;
    }
};


class Employee : public PersonalDetails, public SalaryDetails 
{
public:
    void displayEmployee() 
    {
        cout << "\nEmployee Details" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Salary: " << salary << endl;
    }
};

class Shape 
{
public:
    void display() {
        cout << "\nCalculating Area of Shapes" << endl;
    }
};

class Circle : public Shape 
{
public:
    void area() 
    {
        float r = 5;
        cout << "Area of Circle = " << 3.14 * r * r << endl;
    }
};

class Rectangle : public Shape 
{
public:
    void area() 
    {
        int length = 6, breadth = 4;
        cout << "Area of Rectangle = "
             << length * breadth << endl;
    }
};

int main() 
{
    Employee e;
    e.getPersonalDetails();
    e.getSalaryDetails();
    e.displayEmployee();

    Circle c;
    Rectangle r;
    c.display();
    c.area();
    r.display();
    r.area();

    return 0;
}
