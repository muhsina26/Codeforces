#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--) {
        int n, x;
        cin >> n >> x;
        vector<int> a(n);
        for(int i = 0; i < n; ++i) {
            cin >> a[i];
        }

        bool possible = false;

        for(int start = 0; start < n; ++start) {
            
            int time = 0;
            bool canCross = true;
            for(int i = 0; i < n; ++i) {
                if (i < start) {
                    if (a[i] == 1) {
                        canCross = false;
                        break;
                    }
                } else {
                    if (time >= x && a[i] == 1) {
                        canCross = false;
                        break;
                    }
                    time++;
                }
            }
            if (canCross) {
                possible = true;
                break;
            }
        }

        cout << (possible ? "YES" : "NO") << endl;
    }
}
