#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long a,b,c;
    cin>>a>>b>>c;
    long long b1 = a-1;
    long long b2 = abs(b-c)+c-1;
    long long ans =0;
    if(b1<=b2)
    {
        ans +=1;
    }
    else if(b1>=b2)
    {
        ans += 2;
    }
    cout<<ans<<endl;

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