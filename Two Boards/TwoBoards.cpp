#include <bits/stdc++.h>
using namespace std;

long long bestCorrection(const vector<long long>& pref, int k, bool isFinal) {
    int n = static_cast<int>(pref.size()) - 1;

    int minusCount = n - k - (isFinal ? 1 : 0);

    long long largestK = pref[n] - pref[n - k];
    long long smallestMinus = pref[minusCount];

    return largestK - smallestMinus;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<long long> a(n), b(m);
        long long total = 0;

        for (long long& x : a) {
            cin >> x;
            total += x;
        }

        for (long long& x : b) {
            cin >> x;
            total += x;
        }

        sort(a.begin(), a.end());
        sort(b.begin(), b.end());

        vector<long long> prefixA(n + 1), prefixB(m + 1);

        for (int i = 0; i < n; ++i) {
            prefixA[i + 1] = prefixA[i] + a[i];
        }

        for (int i = 0; i < m; ++i) {
            prefixB[i + 1] = prefixB[i] + b[i];
        }

        long long answer = LLONG_MIN;
        int maxRuns = 2 * min(n, m) + 1;

        for (int runs = 2; runs <= maxRuns; ++runs) {
            for (int startA = 0; startA <= 1; ++startA) {
                int endA = (runs % 2 == 1) ? startA : 1 - startA;

                int runsA = runs / 2;
                if (runs % 2 == 1 && startA == 1) {
                    ++runsA;
                }

                int runsB = runs - runsA;

                if (runsA > n || runsB > m) {
                    continue;
                }

                int plusA = runsA - endA;
                int plusB = runsB - (1 - endA);

                long long correction =
                    bestCorrection(prefixA, plusA, endA == 1) +
                    bestCorrection(prefixB, plusB, endA == 0);

                answer = max(answer, total + correction);
            }
        }
        cout << answer << '\n';
    }
    return 0;
}