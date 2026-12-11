#include <iostream>
#include <vector>
#include <cstdlib>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        int n; cin >> n;

        vector<int> pos(n + 1);  
        for (int i = 0; i < n; ++i) {
            int x; cin >> x;
            pos[x] = i;
        }

        long long total = 0;
        int current = 0;

        for (int value = n; value >= 1; --value) {
            total += abs(current - pos[value]);
            current = pos[value];
        }

        cout << total << '\n';
    }
}