#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;

    int res =0;
    
    string ans;

    for(int i=0;i<n-1;i++)
    {
        int count =0;
        for(int j=0;j<n-1;j++)
        {
            if(s[i]==s[j] && s[i+1]==s[j+1])
            count++;
            if(res<count)
            {
                res = count;
                ans = string(1,s[i])+string(1,s[i+1]);
            }
        }
        
    }
    cout<<ans<<endl;

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();

    return 0;
}