#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    int x =0,y=0;
    for(int i=0;i<n;i++)
    {
        if(s[i]=='U')
        {
            y+=1;
        }
        else if(s[i]=='D')
        {
            y-=1;
        }
        else if(s[i]=='R')
        {
            x+=1;
        }
        else if(s[i]=='L')
        {
            y-=1;
        }
        if(x==1 and y == 1)
        {
            cout<<"YES"<<endl;
            return;
        }

    }
    cout<<"NO"<<endl;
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