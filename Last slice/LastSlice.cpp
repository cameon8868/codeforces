#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        reverse(s.begin(), s.end());

        long long res = 1;
        bool ok = true;
        for (char c : s) {
            if (c == 'S') {
                res = 2 * res + 1;
            } else { 
                if (res == 1) { ok = false; break; }
                res = res + 1;
            }
        }
        cout << (ok ? res : -1) << "\n";
    }
    return 0;
}