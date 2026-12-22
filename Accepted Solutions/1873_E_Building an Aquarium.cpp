#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
       long long int n, x;
        cin >> n >> x;
        long long arr[n];
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        long long low = 1;
        long long high = 2e9;
        long long ans;
        while (low <= high) {
            long long count = 0;
            long long mid = (low + high) / 2;
            bool ok = true;
            for (int i = 0; i < n; i++) {
                if (mid < arr[i]) {
                    continue;
                }
                count += (mid - arr[i]);
                if (count > x) {
                    ok = false;
                    break;
                }
            }
            if (ok) {
                ans = mid;
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        cout << ans << endl;
    }
}
