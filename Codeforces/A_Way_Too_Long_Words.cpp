#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin>>s;
    int size = s.length();
    if(size<=10)
    {
        cout<<s<<endl;

    }
    else
    {
        cout<<s[0]<<size-2<<s[size-1]<<endl;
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