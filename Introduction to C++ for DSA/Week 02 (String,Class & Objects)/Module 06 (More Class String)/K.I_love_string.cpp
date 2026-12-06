
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        string s, t; // দুটি String ইনপুট
        cin >> s >> t;

        int len = max(s.size(), t.size()); // দুটি String এর মধ্যে বড় দৈর্ঘ্য বের করা // দুটি String এর মধ্যে বড় দৈর্ঘ্য বের করা
        for (int i = 0; i < len; i++)
        {
            // S-এর মধ্যে অক্ষর থাকলে Print করব
            if (i < s.size()) // S String এর মধ্যে i নম্বর Index এ অক্ষর আছে কি না চেক
            {
                cout << s[i];  // থাকলে S এর i নম্বর অক্ষর Print
            }

            // T-এর মধ্যে অক্ষর থাকলে Print করব
            if (i < t.size())
            {
                cout << t[i];
            }
        }

        cout << endl;
    }

    return 0;
}
