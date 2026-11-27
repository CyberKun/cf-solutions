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
const int MOD=998244353;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<ll>pow2(200006,0);
    pow2[0]=1;
    for(int i=1;i<=200005;i++)pow2[i]=(pow2[i-1]*2)%MOD;

    ll t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;
        vector<vector<ll>>adj(n);
        for(int i=0;i<n-1;i++){
            ll u,v;
            cin>>u>>v;
            u--;
            v--;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        string x,y;
        cin>>x>>y;
        ll root=0;
        vector<ll>level(n,-1);
        vector<bool>vis(n,false);
        queue<ll>q;
        vis[0]=true;
        q.push(0);
        level[0]=0;
        ll cl=0;
        ll ans=0;
        bool npsbl=false;

        while(!q.empty()){
            ll clvl=q.size();
            ll ct1=0,ct2=0;

            for(int i=0;i<clvl;i++){
                auto curr=q.front();
                q.pop();
                ct1++;
                if (x[curr]%2!=y[curr]%2)ct2++;

                for(auto it:adj[curr]){
                    if(!vis[it]){
                        vis[it]=true;
                        if(x[curr]>y[curr])x[it]++;
                        q.push(it);
                    }
                }
            }
            if(ct1==ct2)ans=(ans+pow2[cl])%MOD;
            else if(ct2!=0)npsbl=true;
            cl++;
        }
        
        if(npsbl)cout<<-1<<'\n';
        else cout<<ans<<'\n';

    }
    return 0;
}
