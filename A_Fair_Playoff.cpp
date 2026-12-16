#include <bits/stdc++.h>
using namespace std;

void solve() {
    int a1,a2,a3,a4;
    int fin1=0;
    int lose1=0;
    int fin2=0;
    int lose2=0;
    cin>>a1>>a2>>a3>>a4;
    if(a1>a2)
    {
        fin1=a1;
        lose1=a2;
    }
    else
    {
        fin1=a2;
        lose1=a1;
    }
    if(a3>a4)
    {
        fin2=a3;
        lose2=a4;

    }
    else
    {
        fin2=a4;
        lose2=a3;
    }
    if(fin1<lose2)
    {
        cout<<"NO\n";
        return;
    }
    if(fin2<lose1)
    {
        cout<<"NO\n";
        return;
    }
    cout<<"YES\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        solve();
    }

    return 0;
}