#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    int roll;
    int cls;
    double gpa;

    Student(int roll, int cls, double gpa)
    {
        this->roll = roll;
        this->cls = cls;
        this->gpa = gpa;
    }
};
Student* fun()
{
    Student* rahim = new Student(45, 5, 3.25);
    return rahim;
}
int main()
{
    Student* p = fun();
    cout << p->roll << " " << p->cls << " " << p->gpa << endl; // p-> mane de reference
    return 0;
}