#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,a,b;
    cin>>n>>a>>b;
    if((a==n && b==n) || (a+b+2 <=n))
    {
        cout<<"Yes\n";
    }
    else{
        cout<<"No\n";
    }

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