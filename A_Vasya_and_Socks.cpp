#include <iostream>
using namespace std;
 
int main() {
    
    int n,m;
    cin>>n>>m;
    int count =0;
    int prev_m=m;
    
    while(true)
    {
        n=n-1;
        count++;
        if(count==m)
        {
            n++;
            m=m+prev_m;
        }
        if(n==0)
        {
            break;
        }
    }
    cout<<count<<endl;
    return 0;
}