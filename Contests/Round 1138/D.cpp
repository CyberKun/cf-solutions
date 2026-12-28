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
        vector<ll> x(n),y(n);
        for (int i = 0; i < n; i++) cin >> x[i];
        for(int i=0;i<n;i++)cin>>y[i];

        vector<vector<ll>>dp(n+1,vector<ll>(2,0));

        for(int i=n-1;i>=0;i--){
            dp[i][0]=max(x[i]-y[i]+dp[i+1][0],dp[i+1][1]);
            dp[i][1]=min(y[i]-x[i]+dp[i+1][1],dp[i+1][0]);
        }

        if(dp[0][0]>0)cout<<"Sunny\n";
        else if(dp[0][0]==0)cout<<"Draw\n";
        else cout<<"Aubrey\n";
    }
    return 0;
}

