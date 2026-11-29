#include<bits/stdc++.h>
using namespace std;

class Student
{
    public:
    int roll;
    int cls;
    double gpa;
};
int main()
{
    Student rahim;
    rahim.roll=46;
    rahim.cls =5;
    rahim.gpa = 3.20;

    cout << rahim.roll << " " << rahim.cls << " " << rahim.gpa << endl;
    return 0;
    
}