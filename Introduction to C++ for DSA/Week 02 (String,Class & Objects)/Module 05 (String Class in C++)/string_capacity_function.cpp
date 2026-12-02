#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "Hello World";
    s.clear();
    cout << s << endl; // kicu print hobe na..size e zero print hobe
    cout << s.size() <<endl; // string er size
    cout << s.max_size() << endl; //10pow6
    cout << s.capacity() << endl; //15
    return 0;
}