/****************************************************
██████╗ ██████╗ ██╗   ██╗████████╗███████╗███╗   ██╗
██╔══██╗██╔══██╗██║   ██║╚══██╔══╝██╔════╝████╗  ██║
██████╔╝██████╔╝██║   ██║   ██║   █████╗  ██╔██╗ ██║
██╔══██╗██╔══██╗██║   ██║   ██║   ██╔══╝  ██║╚██╗██║
██████╔╝██║  ██║╚██████╔╝   ██║   ███████╗██║ ╚████║
╚═════╝ ╚═╝  ╚═╝ ╚═════╝    ╚═╝   ╚══════╝╚═╝  ╚═══╝
***************************************************/
#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;
        vector<ll> vec(n);
        for (int i = 0; i < n; i++) cin >> vec[i];

        vector<vector<ll>>dp(n,vector<ll>(2,0));
        dp[1][0]=abs(vec[0]-vec[1]);
        dp[1][1]=dp[1][0];
        vector<ll>num(n);
        num[0]=num[1]=vec[0];

        for(int i=2;i<n;i++){
            dp[i][0]=min(dp[i-1][0]+abs(vec[i]-vec[i-1]),dp[i-1][1]+abs(num[i-1]-vec[i]));
            dp[i][1]=min(dp[i-2][0]+abs(vec[i]-vec[i-2])+abs(vec[i]-vec[i-1]),dp[i-2][1]+abs(vec[i]-num[i-2])+abs(vec[i]-vec[i-1]));
            num[i]=vec[i-1];
        }
        cout<<min(dp[n-1][0],dp[n-1][1])<<'\n';
    }
    return 0;
}
