#include <bits/stdc++.h>
using namespace std;

void solve() 
{
    string a; cin>>a;
    int count=0;
    char initialPos='a';
    for(int i=0; i<a.size(); i++)
    {
        int x=min(abs(initialPos-a[i]), 26-abs(initialPos-a[i]));
        initialPos=a[i];
        count+=x;
    }
    cout << count << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();

    return 0;
}