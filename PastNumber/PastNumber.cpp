#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        int n, x; cin >> n >> x;
        vector<int> vec = {};
        while (n--) {
            int a; cin >> a;
            vec.push_back(a);
        }

        for (int i = 0; i < (int)vec.size(); i++) {
            long long best = 0;
            for (int pos = 0; pos <= i + 1; pos++) {
                long long sum = 0;
                int mx = 0;

                for (int j = 0; j <= i + 1; j++) {
                    int val;
                    if (j == pos) {
                        val = x;      
                    } else {
                        int idx = (j < pos) ? j : j - 1;
                        val = vec[idx];
                    }
                    mx = max(mx, val);
                    sum += mx;
                }
                best = max(best, sum);                
            }
            cout << best << " ";                      
        }
        cout << '\n';
    }
    return 0;
}