#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<int> vec(n);
    for(int i=0;i<n;i++)
    {
        cin>>vec[i];
    }
    sort(vec.begin(),vec.end());
    int dev = INT_MAX;
    for(int i=0;i<n-1;i++)
    {
        if(dev>vec[i+1]-vec[i])
        {
            dev= min(dev,vec[i+1]-vec[i]);
        }
        
    }
    cout<<dev<<endl;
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