#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,x;cin>>n>>x;
    if(n<=2)
    {
        cout<<1<<endl;
    }
    else
    {
        n-=2;
        cout<<1+(n+x-1)/x<<endl;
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