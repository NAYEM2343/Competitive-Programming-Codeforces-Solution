#include <bits/stdc++.h>
using namespace std;

void solve() {
    string n;
    cin>>n;
    int d = n.length();
    int f = n[0]-'0';
    cout<<9*(d-1)+f<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }

    return 0;
}