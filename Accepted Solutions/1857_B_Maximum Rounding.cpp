#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    long long x, y, n, t, q, k, sum = 0, m;
    string s;
    cin >> t;
    // t=1;
    while (t--)
    {
        string s;
        cin >> s;
        n = s.size();
        k = n + 1;
        s = "0" + s;
        for (int i = n; i >= 1; i--)
        
            if (s[i] >= '5')
            {
                s[i - 1] += 1;
                k = i;
            }
            for (int i = k; i <= n; i++)
            
                s[i] = '0';
            
        

        if (s[0] == '0')
            s.erase(s.begin());
        cout << s << '\n';
    }
}