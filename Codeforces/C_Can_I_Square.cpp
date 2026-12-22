#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<long long> vec(n);
    long long sum=0;
    for(int i=0;i<n;i++)
    {
        cin>>vec[i];
        sum+=vec[i];
    }
    long long val = llround(sqrt((long double)sum));
    if(val*val==sum)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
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