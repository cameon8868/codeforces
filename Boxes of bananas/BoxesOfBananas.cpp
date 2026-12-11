#include <iostream>
#include <vector>

using namespace std;

int max(vector<int> a) {
    int max = a[0];
    for (int i = 1; i < a.size(); i++) {
        if (a[i] > max) {
            max = a[i];
        }
    }
    return max;
}

int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> p;
        while (n--) {
            int x; cin >> x;
                p.push_back(x);
        }
        cout<< endl;
    }
}
