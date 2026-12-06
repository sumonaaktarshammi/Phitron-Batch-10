#include<bits/stdc++.h>
using namespace std;

class Student
{
    public:
    string name;
    int roll;
    int math;
    int eng;

    Student (string name,int roll, int math , int eng)
    {
        this->name = name;
        this->roll = roll;
        this->math = math;
        this->eng = eng;
    }

    void total()
    {
        cout << "total marks of " << name << " = " << math+eng <<endl;
    }
};

int main()
{
    Student sakib("sakib", 23, 85, 92);
    sakib.total();
    Student rakib("rakib", 25, 65,95);
    rakib.total();
    return 0;


}