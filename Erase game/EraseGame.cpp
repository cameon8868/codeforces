#include <bits/stdc++.h>

using namespace std;

vector<int> nums;

int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        nums.clear();
        for (int i = 0; i < n; i++) {
            int x; cin >> x;
            nums.push_back(x);
        }

        int result = 0;
        for (int i = 0; i < (int)nums.size(); i++) {
            bool ok = false;
            for (int j = 0; j < (int)nums.size(); j++) {
                if (find(nums.begin(), nums.end(), nums[i] - nums[j]) != nums.end()) {
                    ok = true;
                    break;
                }
            }
            if (ok) result++;
        }
        cout << "Ответ: " << result << endl;
    }
    return 0;
}