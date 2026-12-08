#include <bits/stdc++.h>
using namespace std;

void solve() {
    int k;
    cin>>k;
    if(k%2==1)
    {
        k=k/2;
        cout<<k<<endl;
        for(int i=0;i<k-1;i++)
        {
            cout<<2<<" ";
        }
        cout<<3<<endl;
    }

    else
    {
        k=k/2;
        cout<<k<<endl;
        for(int i=0;i<k;i++)
        {
            cout<<2<<" ";
        }
        cout<<endl;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();

    return 0;
}