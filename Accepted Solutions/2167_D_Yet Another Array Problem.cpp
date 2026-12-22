#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<long long> arr(n);

        for (int i = 0; i < n; i++)
            cin >> arr[i];

        
        long long G = arr[0];
        for (int i = 1; i < n; i++)
            G = __gcd(G, arr[i]);

        
        if (G == 1)
        {
            cout << 2 << '\n';
        }
        else
        {
            
            for (long long x = 2;; x++)
            {
                if (__gcd(G, x) == 1)
                {
                    cout << x << '\n';
                    break;
                }
            }
        }
    }
    return 0;
}
