#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long a, b, c;
    cin >> a >> b >> c;

    long long b1 = abs(a - 1);
    long long b2 = abs(b - c) + abs(c - 1);

    long long ans;
    if (b1 < b2) {
        ans = 1;
    } else if (b2 < b1) {
        ans = 2;
    } else {
        ans = 3;
    }

    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;cin>>t;
    while(t--)
    {
        solve();
    }

    return 0;
}