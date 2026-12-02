#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n,k;
    cin>>n>>k;
    vector<long long> a(n),b(n);

    for( int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    for( int i=0;i<n;i++)
    {
        cin>>b[i];
    }

    long long ans =0;
    sort(a.begin(),a.end());
    sort(b.rbegin(),b.rend());
    for(int i=0;i<n;i++)
    {
        if(i<k)
        {
            ans += max(a[i],b[i]);
        }
        else
        {
            ans+= a[i];
        }
    }
    cout<<ans<<endl;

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