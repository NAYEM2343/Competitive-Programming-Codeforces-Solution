#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin>>s;
    reverse(s.begin(),s.end());
    for(int i=0;i<s.size();i++)
    {
        if(s[i]=='p')
        {
            cout<<'q';
        }
        else if(s[i]=='q')
        {
            cout<<'p';
        }
        else if(s[i]=='w')
        {
            cout<<'w';
        }
    }
    cout<<"\n";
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