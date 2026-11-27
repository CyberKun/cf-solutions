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

const int MAXN = 200006;
vector<ll> primes[MAXN];

void precompute() {
    for (int i = 2; i < MAXN; i++) {
        if (primes[i].empty()) {
            for (int j = i; j < MAXN; j += i) {
                primes[j].push_back(i);
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;
    precompute();

    while (t--) {
        ll n,k;
        cin >> n>>k;
        vector<ll> vec(n);
        for (int i = 0; i < n; i++) cin >> vec[i];

        vector<vector<ll>>dp(n+1,vector<ll>(10,LLONG_MAX));

        for(int i=k+1;i<=n;i++){
            for(int j=0;j<primes[i].size();j++){
                ll temp=primes[i][j];
                if(i/temp<=k)dp[i][j]=1;
                else {
                    ll temp2=LLONG_MAX;
                    for(int l=0;l<primes[i/temp].size();l++){
                        temp2=min(temp2,dp[i/temp][l]);
                    }
                    dp[i][j]=1+temp*temp2;
                }
            }
        }

        ll ans=0;
        for(int i=0;i<n;i++){
            if(vec[i]<=k)continue;
            ll temp=LLONG_MAX;
            for(int j=0;j<primes[vec[i]].size();j++){
                temp=min(temp,dp[vec[i]][j]);
            }
            //cout<<temp<<'\n';
            
            ans+=temp;
        }

        cout<<ans<<'\n';
    }
    return 0;
}
