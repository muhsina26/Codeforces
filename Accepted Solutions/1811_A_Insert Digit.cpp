#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n, d;
        cin >> n >> d;

        string s;
        cin >> s;

        string str = to_string(d);
        string temp = "";

        bool inserted = false;

        for(int i = 0; i < n; i++) {
            if(s[i] < str[0] && !inserted) {
                temp += str;
                temp += s[i];
                inserted = true;
            } else {
                temp += s[i];
            }
        }

        if(!inserted) {
            temp += str;
        }

        cout << temp << endl;
    }

    return 0;
}
