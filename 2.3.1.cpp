
#include <iostream>
using namespace std;

class Student
{
    int rollNo;
    static int count;

public:
    void getData()
    {
        cout << "Enter Roll Number: ";
        cin >> rollNo;
        count++;
    }

    void display()
    {
        cout << "Roll Number: " << rollNo << endl;
    }

    static void showCount()
    {
        cout << "Total Students: " << count << endl;
    }
};

int Student::count = 0;

int main()
{
    Student s1, s2, s3;

    s1.getData();
    s2.getData();
    s3.getData();

    cout << "\nStudent Details:\n";

    s1.display();
    s2.display();
    s3.display();

    Student::showCount();

    return 0;
}
