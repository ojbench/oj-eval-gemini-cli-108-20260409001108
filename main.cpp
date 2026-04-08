#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<long long> dp(m + 1, 0);

    for (int i = 0; i < n; ++i) {
        long long p, w, v;
        cin >> p >> w >> v;

        long long k = 1;
        while (p > 0) {
            long long count = min(k, p);
            long long weight = count * w;
            long long value = count * v;
            
            for (int j = m; j >= weight; --j) {
                dp[j] = max(dp[j], dp[j - weight] + value);
            }
            
            p -= count;
            k *= 2;
        }
    }

    cout << dp[m] << "\n";

    return 0;
}