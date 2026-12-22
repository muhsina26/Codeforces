#include <bits/stdc++.h>
using namespace std;

bool is_prime(int x) {
    if (x <= 1) return false;
    for (int i = 2; 1LL * i * i <= x; ++i) {
        if (x % i == 0) return false;
    }
    return true;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int x, k;
        cin >> x >> k;

        if (k == 1) {
            cout << (is_prime(x) ? "YES" : "NO") << '\n';
        }
        else if (x == 1 && k == 2) {
            cout << "YES\n";  
        }
        else {
            cout << "NO\n";
        }
    }
    return 0;
}
