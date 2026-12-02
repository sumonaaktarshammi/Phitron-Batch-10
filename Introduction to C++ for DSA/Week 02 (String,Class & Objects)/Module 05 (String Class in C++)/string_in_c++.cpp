#include <bits/stdc++.h>
using namespace std;
int main()
{
    // char s[10] = "Hello";
    // string s = "Hello";
    // s = "Gello";

    string s= "Hello";//char s[10]= "Hello";
    string s2="Hello"; //char s2[10]="Hello";

   if(s == s2) 
   //if(strcmp(s,s2)==0)
    {
        cout << "Same" << endl;
    }
    else
    {
        cout << "Not Same" << endl;

    }

    cout << s << endl;
    return 0;
}