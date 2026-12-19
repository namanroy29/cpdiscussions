#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
 while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        map<long long, long long> freq;
        vector<long long> sums;

        // Calculate all triad sums
        for (int i = 0; i + 4 < n; i++) {
            long long s = a[i] + a[i + 2] - a[i + 4];

            sums.push_back(s);
            freq[s]++;
        }

        long long x = 0;

for (int i = 0; i < sums.size(); i++) {

    if (i + 2 < sums.size() && sums[i] == sums[i + 2])
        x++;

    if (i + 4 < sums.size() && sums[i] == sums[i + 4])
        x++;
}
        long long ans = 0;

        for (auto p : freq) {
            long long f = p.second;

            if (f > 1) {
                ans += (f * (f - 1)) / 2;
            }
        }


ans -= x;

        cout << ans << '\n';
    }

    return 0;
}