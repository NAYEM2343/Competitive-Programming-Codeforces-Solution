#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    int x = n%10;
    int i=10;
    int result =0;
    if(n<=9)
    {
        cout<<x<<endl;
        return;
    }
    while(true){
        int y = n/i;
        i*=10;
        if(y>0)
        {
            result = min(x,y);
        }
        else
        {
            break;
        }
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