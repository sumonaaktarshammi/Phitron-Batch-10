#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;

    for (int i = 0; i < s.size(); i++)
    {
        s[i] = tolower(s[i]);
    }

    int e = 0, g = 0, y = 0, p = 0, t = 0;

    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == 'e')
        {
            e++;
        }
        else if (s[i] == 'g')
        {
            g++;
        }
        else if (s[i] == 'y')
        {
            y++;
        }
        else if (s[i] == 'p')
        {
            p++;
        }
        else if (s[i] == 't')
        {
            t++;
        }
    }

    int ans = min({e,g,y,p,t});
    cout << ans << endl;
    return 0;
}