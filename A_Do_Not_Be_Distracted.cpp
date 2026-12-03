#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;cin>>n;
    string s;cin>>s;
    vector <bool> visited(26);
    for(int i=0;i<n;i++)
    {
        if(i==0|| s[i] != s[i-1])
        {
            int idx = s[i]-'A';
            if(visited[idx])
            {
                cout<<"NO\n";
                return;
            }
            visited[idx] = true;
        }
    }
    cout<<"YES\n";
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