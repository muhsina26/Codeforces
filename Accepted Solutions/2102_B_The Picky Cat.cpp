#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            a[i] = abs(x);
        }

        int first = a[0]; 
        sort(a.begin(), a.end());

        int median = a[n / 2]; 

        if (first <= median) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}
