#include <bits/stdc++.h>
using namespace std;

void solve() {
    vector<int> vec(3);
    for(int i=0;i<3;i++)
    {
        cin>>vec[i];
    }
    sort(vec.begin(),vec.end());
    if(vec[2]-vec[0]<10)
    {
        cout<<"final "<<vec[1]<<endl;
    }
    else
    {
        cout<<"check again"<<endl;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}