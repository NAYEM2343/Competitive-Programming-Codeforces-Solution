#include <bits/stdc++.h>
using namespace std;

void solve() {
    for(int i=0;i<8;i++)
    {
        for(int i=0;i<8;i++)
        {
            char s;
            cin>>s;
            if(s != '.')
            {
                cout<<s;
            }
        }
    }
    cout<<endl;
    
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