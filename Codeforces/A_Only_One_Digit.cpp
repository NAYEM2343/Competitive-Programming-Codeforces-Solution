#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    if(n==0)
    {
        cout<<0<<endl;
        return;
    }
    n= llabs(n);
    int result =9;
    while(n>0)
    {
        result = min(result,n%10);
        n /= 10;
    }
    cout<<result<<endl;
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