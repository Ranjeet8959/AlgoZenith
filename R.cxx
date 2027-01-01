
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int a, d, l, r, k;
    cin >> a >> d >> l >> r >> k;

    int ans = a;

    for (int i = 1; i <= k; i++) {

        if (ans >= l && ans <= r) {
            ans = r + 1;
        }

        if (i < k) {
            ans += d;
        }
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
