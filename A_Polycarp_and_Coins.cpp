#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin>>n;
    long long ans =0;
    if(n%3==1)
    {
        ans = n/3;
        cout<<ans+1<<" "<<ans<<endl;
    }
    else if(n%3==2)
    {
        ans = n/3;
        cout<<ans<<" "<<ans+1<<endl;
    }
    else
    {
        ans = n/3;
        cout<<ans<<" "<<ans<<endl;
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